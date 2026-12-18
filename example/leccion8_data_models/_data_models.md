# 08. Structs y métodos

[Español](_data_models.md) · [English](_data_models.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

Estado, miembros y funciones de instancia.

- El método modifica el estado de esta instancia.

## Paso a paso

1. Lee el [archivo fuente](_data_models.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 8
```

## Código comentado

```cpp
#include <iostream>
#include <string>
struct Task {
    std::string title;
    bool completed = false;
    // El método modifica el estado de esta instancia.
    void complete() { completed = true; }
};
int main() { Task task{"Learn C++"}; task.complete(); std::cout << task.title << " " << task.completed << '\n'; }
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
