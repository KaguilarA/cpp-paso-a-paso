# 02. Tipos y conversiones

[Español](_types.md) · [English](_types.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

int, double, bool y static_cast.

- static_cast hace explícita la conversión numérica.

## Paso a paso

1. Lee el [archivo fuente](_types.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 2
```

## Código comentado

```cpp
#include <iostream>
int main() {
    int age = 30;
    // static_cast hace explícita la conversión numérica.
    double total = static_cast<double>(age) + 0.5;
    bool active = true;
    std::cout << total << " " << std::boolalpha << active << '\n';
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
