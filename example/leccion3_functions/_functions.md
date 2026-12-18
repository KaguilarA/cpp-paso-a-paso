# 03. Funciones

[Español](_functions.md) · [English](_functions.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

Parámetros, retorno y argumentos por defecto.

- El tipo de retorno precede al nombre; return devuelve el valor.

## Paso a paso

1. Lee el [archivo fuente](_functions.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 3
```

## Código comentado

```cpp
#include <iostream>
#include <cassert>
// El tipo de retorno precede al nombre; return devuelve el valor.
int add(int left, int right = 1) { return left + right; }
int main() { std::cout << add(2, 3) << '\n'; assert(add(2) == 3); }
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
