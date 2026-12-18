# Memoria, garbage collector y limpieza

[Español](MEMORIA.md) · [English](MEMORY.en.md)

## Qué queremos enseñar

Distinguir tres cosas: dejar de usar un valor, recuperar su memoria y cerrar sus recursos externos. Un archivo abierto, una conexión o una suscripción no se resuelven necesariamente al recoger el objeto que los representa.

## Quién administra la memoria

C++ no exige un GC trazador. RAII liga la vida de un recurso a un objeto propietario: al destruirse, libera lo que posee. std::vector, std::string y smart pointers ya aplican esta idea. Los destructores también se ejecutan durante el desenrollado normal de excepciones, no en toda forma posible de terminación abrupta.

## Cómo limpiar correctamente

Prefiere objetos por valor y unique_ptr para propiedad exclusiva. shared_ptr cuenta propietarios fuertes; no es un GC de ciclos. Usa weak_ptr para enlaces no propietarios que podrían formar ciclos. reset puede liberar antes el recurso si desaparece el último propietario aplicable.

```cpp
#include <memory>
#include <iostream>
int main() {
    auto value = std::make_unique<int>(42);
    std::cout << *value << '\n';
    value.reset(); // Libera el entero poseído / Releases the owned integer.
    // No desreferenciar después / Do not dereference afterward.
}
```

El fragmento ilustra la idea; si muestra una función o un método, debe colocarse en el contexto y con los imports del lenguaje. Consulta las lecciones de recursos para ejemplos completos.

## Qué puede salir mal

Una referencia o puntero crudo puede quedar colgante: el compilador no impone el borrow checker de Rust. No mezcles malloc/free con new/delete ni llames delete a memoria que no posees. vector.clear destruye elementos pero conserva capacidad; shrink_to_fit no garantiza devolver toda la reserva.

## Ejercicio para enseñar

Dibuja quién conserva cada referencia y quién posee cada recurso. Agrega un alias, una salida temprana o una excepción y explica qué se libera, cuándo y qué puede seguir vivo. Distingue los bytes lógicos, la capacidad reservada y la memoria que muestra el sistema operativo: no siempre bajan al mismo tiempo. No uses sleeps ni una llamada forzada al GC para demostrar una garantía inexistente.

## Referencias

[RAII](https://en.cppreference.com/w/cpp/language/raii) · [unique_ptr](https://en.cppreference.com/w/cpp/memory/unique_ptr) · [weak_ptr](https://en.cppreference.com/w/cpp/memory/weak_ptr)

[README](README.md)
