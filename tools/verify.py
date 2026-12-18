# ES: Verifica ejecución, sesiones de áreas y enlaces de las guías.
# EN: Verify execution, area sessions, and guide links.
import os, re, subprocess
from run import ROOT, CATALOG, prepare
os.environ["PYTHONIOENCODING"] = "utf-8"
for entry in CATALOG:
    command = prepare(entry["number"])
    result = subprocess.run(command, cwd=ROOT, input="1\n4\n" if entry["slug"] == "areas" else "", text=True, capture_output=True, encoding="utf-8", errors="replace", timeout=60)
    if result.returncode: raise SystemExit(result.stderr)
    if entry["slug"] == "areas":
        if "16.00" not in result.stdout: raise SystemExit("Wrong area")
        subprocess.run(command + ["--test"], cwd=ROOT, check=True)
    print(entry["folder"] + ": OK", flush=True)
for doc in ROOT.rglob("*.md"):
    if any(p in doc.parts for p in (".git", "build", "bin", "obj")): continue
    text = re.sub(r"```.*?```", "", doc.read_text(encoding="utf-8"), flags=re.S)
    for link in re.findall(r"\]\(([^)]+)\)", text):
        if "://" not in link and not link.startswith("#") and not (doc.parent/link.split("#")[0]).exists(): raise SystemExit(f"Broken link: {doc}: {link}")
print("All 18 lessons and local links verified.")
