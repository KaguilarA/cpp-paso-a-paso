# 18. OOP, contratos y composición

[Español](_oop.md) · [English](_oop.en.md)

[Guía de ejecución](../../GUIA_EJECUCION.md)

## Qué enseña exactamente este archivo

Encapsulación, interfaz, polimorfismo y composición; sustituir un colaborador en una prueba.

- El servicio presta el notifier: este debe vivir más que el servicio.

## Paso a paso

1. Lee el [archivo fuente](_oop.cpp). Identifica tipos, entradas y resultados.
2. Predice la salida antes de ejecutar.
3. Desde la raíz, ejecuta:

```sh
python tools/run.py 18
```

El servicio tiene un notifier en lugar de heredar de él: composición. El contrato permite cambiar la implementación sin cambiar al consumidor. Una clase no es necesaria para toda transformación; funciones y datos simples pueden bastar. La herencia expresa una relación de sustitución, no es una herramienta para compartir cualquier fragmento de código.

El notifier prestado debe vivir más que TaskService. Un destructor virtual permite destruir derivados mediante la base. No se necesita herencia múltiple para este diseño.

## Código comentado

```cpp
#include <iostream>
#include <string>
#include <cassert>
struct Notifier {
    virtual std::string send(const std::string& message) const = 0;
    virtual ~Notifier() = default;
};
struct ConsoleNotifier : Notifier { std::string send(const std::string& message) const override { return "Notice: " + message; } };
struct FakeNotifier : Notifier { std::string send(const std::string& message) const override { return "fake:" + message; } };
class Task {
    bool completed_ = false;
public:
    void complete() { completed_ = true; }
    bool completed() const { return completed_; }
};
// El servicio presta el notifier: este debe vivir más que el servicio.
class TaskService {
    const Notifier& notifier_;
public:
    explicit TaskService(const Notifier& notifier) : notifier_(notifier) {}
    std::string complete(Task& task) const { task.complete(); return notifier_.send("C++"); }
};
int main() {
    ConsoleNotifier notifier; TaskService service(notifier); Task task;
    std::cout << service.complete(task) << '\n'; assert(task.completed());
    FakeNotifier fake; TaskService test_service(fake);
    assert(test_service.complete(task) == "fake:C++");
}
```

## Practica y enseña

Explica cada declaración con tus palabras. Cambia una entrada, predice el efecto y comprueba el resultado. Añade un caso límite o una implementación alternativa y explica qué garantía ofrece el lenguaje y cuál sigue siendo responsabilidad del programa.

[README](../../README.md)
