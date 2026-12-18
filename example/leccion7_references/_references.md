# 07. Referencias y punteros

[Español](_references.md) · [English](_references.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

&, *, nullptr y vida útil del valor.

- Una referencia permite modificar el original; no prolonga automáticamente su vida útil.

## Paso a paso

1. Lee el [archivo fuente](_references.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 7
```

## Código comentado

```cpp
#include <iostream>
#include <cassert>
// Una referencia permite modificar el original; no prolonga automáticamente su vida útil.
void increment(int& value) { ++value; }
int main() {
    int count = 1;
    increment(count);
    int* pointer = &count;
    std::cout << *pointer << '\n';
    assert(count == 2);
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
