# 01. Variables y const

[Español](_variables.md) · [English](_variables.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

auto, const, tipos y reasignación.

- auto infiere un tipo estático; const impide modificar este entero.

## Paso a paso

1. Lee el [archivo fuente](_variables.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 1
```

## Código comentado

```cpp
#include <iostream>
#include <cassert>
int main() {
    // auto infiere un tipo estático; const impide modificar este entero.
    auto count = 1;
    count += 1;
    const int limit = 10;
    std::cout << count << " " << limit << '\n';
    assert(count == 2);
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
