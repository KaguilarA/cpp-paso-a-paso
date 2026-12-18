# 12. Templates

[Español](_templates.md) · [English](_templates.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

Parámetros de tipo y especialización al compilar.

- El operador + debe existir para el tipo usado al instanciar el template.

## Paso a paso

1. Lee el [archivo fuente](_templates.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 12
```

## Código comentado

```cpp
#include <iostream>
// El operador + debe existir para el tipo usado al instanciar el template.
template<typename T> T add(T left, T right) { return left + right; }
int main() { std::cout << add(2, 3) << " " << add(1.5, 2.5) << '\n'; }
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
