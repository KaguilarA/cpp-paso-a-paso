# 11. Clases abstractas

[Español](_interfaces.md) · [English](_interfaces.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

virtual, override y destructor virtual.

- El destructor virtual permite destruir tipos derivados a través de la base.

## Paso a paso

1. Lee el [archivo fuente](_interfaces.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 11
```

## Código comentado

```cpp
#include <iostream>
#include <string>
struct Summary {
    virtual std::string summary() const = 0;
    // El destructor virtual permite destruir tipos derivados a través de la base.
    virtual ~Summary() = default;
};
struct Lesson : Summary { std::string summary() const override { return "Lesson: Interfaces"; } };
int main() { Lesson lesson; const Summary& item = lesson; std::cout << item.summary() << '\n'; }
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
