# C++ paso a paso

[Español](README.md) · [English](README.en.md)

Learning C++ in public with AI support: asking, running, modifying, and explaining what I understand. These 18 lessons are material for learning and teaching, not a claim of mastery.

## What we are learning

C++ supports native programming with static types, templates, and explicit resource control. We use C++20, standard containers, and smart pointers. There is no mandatory tracing GC: RAII ties resources to object lifetimes; pointers and references may dangle if lifetime rules are broken. [Documentación](https://en.cppreference.com/w/cpp).

Performance differences depend on algorithms and workload; examples are not benchmarks. Our OOP style uses composition, contracts, and encapsulation rather than habitual hierarchies.

## Getting started

Requirements: a C++20 compiler: GCC or Clang and Python 3.10+ for the runner.

```sh
python tools/run.py 1
python tools/verify.py
```

[Run each lesson](RUNNING.en.md) · [From zero](docs/en/00_start_here.md)

| Lesson | Guide |
| --- | --- |
| 1 | [Variables and const](example/leccion1_variables/_variables.en.md) |
| 2 | [Types and conversions](example/leccion2_types/_types.en.md) |
| 3 | [Functions](example/leccion3_functions/_functions.en.md) |
| 4 | [Conditions and loops](example/leccion4_control_flow/_control_flow.en.md) |
| 5 | [Vector and map](example/leccion5_collections/_collections.en.md) |
| 6 | [Text and bytes](example/leccion6_strings/_strings.en.md) |
| 7 | [References and pointers](example/leccion7_references/_references.en.md) |
| 8 | [Structs and methods](example/leccion8_data_models/_data_models.en.md) |
| 9 | [Absence with optional](example/leccion9_optional/_optional.en.md) |
| 10 | [Errors and exceptions](example/leccion10_errors/_errors.en.md) |
| 11 | [Abstract classes](example/leccion11_interfaces/_interfaces.en.md) |
| 12 | [Templates](example/leccion12_templates/_templates.en.md) |
| 13 | [Algorithms and lambdas](example/leccion13_algorithms/_algorithms.en.md) |
| 14 | [RAII and smart pointers](example/leccion14_raii/_raii.en.md) |
| 15 | [Concurrency and future](example/leccion15_concurrency/_concurrency.en.md) |
| 16 | [Tests and expectations](example/leccion16_testing/_testing.en.md) |
| 17 | [Areas with a validated menu](example/leccion17_areas/_areas.en.md) |
| 18 | [OOP, contracts, and composition](example/leccion18_oop/_oop.en.md) |

Lessons 1–16 and 18 finish without input. Lesson 17 requests a shape and positive dimensions; tests cover all four shapes, validation, retries, EOF, and numeric limits. Only language/platform libraries are used.

## Memory and resources

[Garbage collection and memory cleanup](MEMORY.en.md) explains what the runtime does and what you must release explicitly.
