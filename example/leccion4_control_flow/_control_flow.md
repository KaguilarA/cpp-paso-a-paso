# 04. Condiciones y bucles

[Español](_control_flow.md) · [English](_control_flow.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

for, if, rangos y acumuladores.

- ++ incrementa; la condición se comprueba antes de cada vuelta.

## Paso a paso

1. Lee el [archivo fuente](_control_flow.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 4
```

## Código comentado

```cpp
#include <iostream>
#include <cassert>
int main() {
    int total = 0;
    // ++ incrementa; la condición se comprueba antes de cada vuelta.
    for (int number = 1; number <= 5; ++number) total += number;
    if (total > 10) std::cout << "large " << total << '\n';
    assert(total == 15);
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
