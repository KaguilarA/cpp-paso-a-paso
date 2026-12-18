# 15. Concurrencia y future

[Español](_concurrency.md) · [English](_concurrency.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

std::async, future y sincronización sin sleeps.

- launch::async pide ejecución asíncrona; get espera y propaga una excepción del trabajo.

## Paso a paso

1. Lee el [archivo fuente](_concurrency.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 15
```

## Código comentado

```cpp
#include <iostream>
#include <future>
#include <cassert>
int main() {
    // launch::async pide ejecución asíncrona; get espera y propaga una excepción del trabajo.
    auto work = std::async(std::launch::async, [] { return 6 * 7; });
    int result = work.get();
    std::cout << result << '\n';
    assert(result == 42);
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
