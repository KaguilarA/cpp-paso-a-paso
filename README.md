# C++ paso a paso

[Español](README.md) · [English](README.en.md)

Aprendiendo C++ en público con ayuda de la IA: pregunto, ejecuto, modifico y explico lo que voy entendiendo. Estas 18 lecciones son material para aprender y enseñar, no una afirmación de dominio.

## Qué estamos aprendiendo

C++ permite programación nativa con tipos estáticos, templates y control explícito de recursos. Usamos C++20, contenedores estándar y smart pointers. No hay un GC trazador obligatorio: RAII liga recursos a la vida de los objetos; los punteros y referencias pueden quedar colgantes si se rompe esa vida útil. [Documentación](https://en.cppreference.com/w/cpp).

Las diferencias de velocidad dependen del algoritmo y la carga; los ejemplos no son benchmarks. El estilo OOP usa composición, contratos y encapsulación, no jerarquías por costumbre.

## Empezar

Requisitos: compilador C++20: GCC o Clang y Python 3.10+ para el ejecutor.

```sh
python tools/run.py 1
python tools/verify.py
```

[Ejecutar cada lección](GUIA_EJECUCION.md) · [Desde cero](docs/es/00_start_here.md)

| Lección | Guía |
| --- | --- |
| 1 | [Variables y const](example/leccion1_variables/_variables.md) |
| 2 | [Tipos y conversiones](example/leccion2_types/_types.md) |
| 3 | [Funciones](example/leccion3_functions/_functions.md) |
| 4 | [Condiciones y bucles](example/leccion4_control_flow/_control_flow.md) |
| 5 | [Vector y map](example/leccion5_collections/_collections.md) |
| 6 | [Texto y bytes](example/leccion6_strings/_strings.md) |
| 7 | [Referencias y punteros](example/leccion7_references/_references.md) |
| 8 | [Structs y métodos](example/leccion8_data_models/_data_models.md) |
| 9 | [Ausencia con optional](example/leccion9_optional/_optional.md) |
| 10 | [Errores y excepciones](example/leccion10_errors/_errors.md) |
| 11 | [Clases abstractas](example/leccion11_interfaces/_interfaces.md) |
| 12 | [Templates](example/leccion12_templates/_templates.md) |
| 13 | [Algoritmos y lambdas](example/leccion13_algorithms/_algorithms.md) |
| 14 | [RAII y smart pointers](example/leccion14_raii/_raii.md) |
| 15 | [Concurrencia y future](example/leccion15_concurrency/_concurrency.md) |
| 16 | [Pruebas y expectativas](example/leccion16_testing/_testing.md) |
| 17 | [Áreas con menú y validación](example/leccion17_areas/_areas.md) |
| 18 | [OOP, contratos y composición](example/leccion18_oop/_oop.md) |

Las lecciones 1–16 y 18 terminan sin pedir datos. La 17 pide una opción y medidas positivas; contiene pruebas de las cuatro figuras, validación, reintentos, EOF y límites numéricos. Solo se usan bibliotecas del lenguaje/plataforma.

## Memoria y recursos

[Garbage collector y limpieza de memoria](MEMORIA.md) explica qué hace el runtime y qué debes liberar explícitamente.
