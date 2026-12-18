# Guía para ejecutar las lecciones

[Español](GUIA_EJECUCION.md) · [English](RUNNING.en.md)

Instala compilador C++20: GCC o Clang y Python 3.10+. Añade sus ejecutables al PATH y abre la terminal en la raíz del repositorio. El ejecutor compila en build/ (C#/dotnet usa bin/obj por proyecto) y no instala herramientas.

| Carpeta | Comando |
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

Cada carpeta agrupa _tema.cpp, _tema.md y _tema.en.md. La primera ejecución compila; las siguientes reutilizan el resultado si el código no cambió. Cambia el número para elegir otra lección. No basta con que compile: lee las expectativas y explica el resultado.

[README](README.md)
