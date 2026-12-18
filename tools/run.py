# ES: Compila y ejecuta lecciones aisladas; no instala herramientas automáticamente.
# EN: Compile and run isolated lessons; does not automatically install tools.
from pathlib import Path
import argparse, json, os, shutil, subprocess, sys
ROOT = Path(__file__).resolve().parents[1]
LANGUAGE = "cpp"
CATALOG = json.loads((ROOT / "lessons.json").read_text(encoding="utf-8"))
def execute(command):
    subprocess.run([str(part) for part in command], cwd=ROOT, check=True, stdout=sys.stderr)
def prepare(number):
    entry = CATALOG[number-1]
    source = ROOT / entry["source"]
    build = ROOT / "build"
    build.mkdir(exist_ok=True)
    if LANGUAGE in {"java", "kotlin"}:
        sources = [ROOT / item["source"] for item in CATALOG]
        if LANGUAGE == "kotlin":
            target = build / "lessons.jar"
            if not target.exists() or any(p.stat().st_mtime > target.stat().st_mtime for p in sources):
                compiler = shutil.which("kotlinc") or shutil.which("kotlinc.bat")
                if not compiler: raise SystemExit("Install Kotlin and add kotlinc to PATH")
                execute([compiler, *sources, "-include-runtime", "-d", target])
            return ["java", "-cp", str(target), f"lessons.{entry['folder']}.Lesson{number}"]
        stamp = build / "java.stamp"
        if not stamp.exists() or any(p.stat().st_mtime > stamp.stat().st_mtime for p in sources):
            execute(["javac", "--release", "27", "-encoding", "UTF-8", "-d", build / "classes", *sources])
            stamp.touch()
        return ["java", "-cp", str(build / "classes"), "_" + entry["slug"]]
    if LANGUAGE == "cpp":
        target = build / (entry["folder"] + (".exe" if os.name == "nt" else ""))
        if not target.exists() or source.stat().st_mtime > target.stat().st_mtime:
            compiler = os.environ.get("CXX") or shutil.which("g++") or shutil.which("clang++")
            if not compiler: raise SystemExit("Install GCC/Clang with C++20 support")
            execute([compiler, "-std=c++20", "-Wall", "-Wextra", "-Werror", "-pthread", "-UNDEBUG", source, "-o", target])
        return [str(target)]
    project = source.parent / "Lesson.csproj"
    target = source.parent / "bin/Release/net10.0/Lesson.dll"
    if not target.exists() or source.stat().st_mtime > target.stat().st_mtime or project.stat().st_mtime > target.stat().st_mtime:
        execute(["dotnet", "build", project, "--configuration", "Release", "--nologo", "--verbosity", "quiet"])
    return ["dotnet", str(target)]
if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("lesson", type=int, choices=range(1,19))
    parser.add_argument("--test", action="store_true")
    args = parser.parse_args()
    if args.test and args.lesson != 17: parser.error("--test is the area session suite for lesson 17")
    command = prepare(args.lesson)
    subprocess.run(command + (["--test"] if args.test else []), cwd=ROOT, check=True)
