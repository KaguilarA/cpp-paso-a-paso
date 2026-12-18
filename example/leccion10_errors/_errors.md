# 10. Errores y excepciones

[Español](_errors.md) · [English](_errors.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

throw, try y catch por referencia const.

- Capturar por referencia evita copiar o recortar la excepción.

## Paso a paso

1. Lee el [archivo fuente](_errors.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 10
```

## Código comentado

```cpp
#include <iostream>
#include <stdexcept>
int positive(int value) {
    if (value <= 0) throw std::invalid_argument("Expected positive integer");
    return value;
}
int main() {
    // Capturar por referencia evita copiar o recortar la excepción.
    try { std::cout << positive(-1); } catch (const std::invalid_argument& error) { std::cout << error.what() << '\n'; }
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
