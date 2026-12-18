# 06. Texto y bytes

[Español](_strings.md) · [English](_strings.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

std::string, UTF-8 y tamaño en bytes.

- Estos bytes representan café en UTF-8; string no decodifica Unicode por sí solo.

## Paso a paso

1. Lee el [archivo fuente](_strings.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 6
```

## Código comentado

```cpp
#include <iostream>
#include <string>
#include <cassert>
int main() {
    // Estos bytes representan café en UTF-8; string no decodifica Unicode por sí solo.
    std::string text = "caf\xC3\xA9";
    std::cout << text << " " << text.size() << '\n';
    assert(text.size() == 5);
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
