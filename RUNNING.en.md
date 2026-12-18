# Running the lessons

[Español](GUIA_EJECUCION.md) · [English](RUNNING.en.md)

Install a C++20 compiler: GCC or Clang and Python 3.10+. Add executables to PATH and open a terminal in the repository root. The runner builds in build/ (C#/dotnet uses project bin/obj) and does not install tools.

| Folder | Command |
| --- | --- |
| leccion1_variables | `python tools/run.py 1` |
| leccion2_types | `python tools/run.py 2` |
| leccion3_functions | `python tools/run.py 3` |
| leccion4_control_flow | `python tools/run.py 4` |
| leccion5_collections | `python tools/run.py 5` |
| leccion6_strings | `python tools/run.py 6` |
| leccion7_references | `python tools/run.py 7` |
| leccion8_data_models | `python tools/run.py 8` |
| leccion9_optional | `python tools/run.py 9` |
| leccion10_errors | `python tools/run.py 10` |
| leccion11_interfaces | `python tools/run.py 11` |
| leccion12_templates | `python tools/run.py 12` |
| leccion13_algorithms | `python tools/run.py 13` |
| leccion14_raii | `python tools/run.py 14` |
| leccion15_concurrency | `python tools/run.py 15` |
| leccion16_testing | `python tools/run.py 16` |
| leccion17_areas | `python tools/run.py 17` |
| leccion18_oop | `python tools/run.py 18` |

```sh
python tools/run.py 17 --test
python tools/verify.py
```

Each folder groups _topic.cpp, _topic.md, and _topic.en.md. The first run compiles; later runs reuse output when code is unchanged. Change the number to choose another lesson. Compilation alone is insufficient: read expectations and explain the result.

[README](README.en.md)
