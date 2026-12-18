# 09. Ausencia con optional

[Español](_optional.md) · [English](_optional.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

std::optional y comprobación antes de acceder.

- value_or produce una alternativa; no desreferenciamos un optional vacío.

## Paso a paso

1. Lee el [archivo fuente](_optional.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 9
```

## Código comentado

```cpp
#include <iostream>
#include <optional>
#include <string>
int main() {
    std::optional<std::string> name;
    // value_or produce una alternativa; no desreferenciamos un optional vacío.
    std::cout << name.value_or("unknown") << '\n';
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
