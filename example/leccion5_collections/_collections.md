# 05. Vector y map

[Español](_collections.md) · [English](_collections.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

std::vector, push_back, std::map y find.

- Los contenedores gestionan su memoria mediante RAII.

## Paso a paso

1. Lee el [archivo fuente](_collections.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 5
```

## Código comentado

```cpp
#include <iostream>
#include <vector>
#include <map>
#include <string>
int main() {
    // Los contenedores gestionan su memoria mediante RAII.
    std::vector<std::string> topics{"C++"};
    topics.push_back("SQL");
    std::map<std::string, int> counts{{"C++", 1}};
    std::cout << topics.size() << " " << (counts.find("SQL") == counts.end()) << '\n';
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
