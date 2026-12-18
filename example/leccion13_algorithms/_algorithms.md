# 13. Algoritmos y lambdas

[Español](_algorithms.md) · [English](_algorithms.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

std::transform, iteradores y vector de salida.

- back_inserter crece el vector; no escribimos fuera de su tamaño.

## Paso a paso

1. Lee el [archivo fuente](_algorithms.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 13
```

## Código comentado

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
#include <cassert>
int main() {
    std::vector<int> input{2, 4};
    std::vector<int> result;
    // back_inserter crece el vector; no escribimos fuera de su tamaño.
    std::transform(input.begin(), input.end(), std::back_inserter(result), [](int value) { return value * 3; });
    assert((result == std::vector<int>{6, 12}));
    for (int value : result) std::cout << value << " ";
    std::cout << '\n';
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
