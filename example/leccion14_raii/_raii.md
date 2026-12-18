# 14. RAII y smart pointers

[Español](_raii.md) · [English](_raii.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

unique_ptr, propiedad exclusiva, move y destrucción.

- make_unique crea un propietario; no necesitamos new/delete manuales.
- Al terminar el alcance, moved destruye el entero que posee.

## Paso a paso

1. Lee el [archivo fuente](_raii.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 14
```

## Código comentado

```cpp
#include <iostream>
#include <memory>
#include <utility>
#include <cassert>
int main() {
    // make_unique crea un propietario; no necesitamos new/delete manuales.
    auto original = std::make_unique<int>(42);
    auto moved = std::move(original);
    assert(!original && *moved == 42);
    std::cout << *moved << '\n';
    // Al terminar el alcance, moved destruye el entero que posee.
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
