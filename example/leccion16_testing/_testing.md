# 16. Pruebas y expectativas

[Español](_testing.md) · [English](_testing.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

Pruebas deterministas que no dependen de assert/NDEBUG.

- throw mantiene esta comprobación activa incluso en builds con NDEBUG.

## Paso a paso

1. Lee el [archivo fuente](_testing.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 16
```

## Código comentado

```cpp
#include <iostream>
#include <string>
#include <stdexcept>
bool valid_title(const std::string& title) { return title.find_first_not_of(" \t\r\n") != std::string::npos; }
int main() {
    // throw mantiene esta comprobación activa incluso en builds con NDEBUG.
    if (!valid_title("C++") || valid_title("") || valid_title("   ")) throw std::runtime_error("Test failed");
    std::cout << "Tests passed / Pruebas correctas\n";
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
