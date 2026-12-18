# Memory, garbage collection, and cleanup

[Español](MEMORIA.md) · [English](MEMORY.en.md)

## What we want to teach

Distinguish three things: stopping use of a value, reclaiming its memory, and closing external resources. Collecting an object does not necessarily resolve an open file, connection, or subscription it represents.

## Who manages memory

C++ does not require a tracing GC. RAII ties a resource’s lifetime to an owning object: destruction releases what it owns. std::vector, std::string, and smart pointers already apply this idea. Destructors also run during ordinary exception unwinding, not every possible abrupt termination.

## How to clean up correctly

Prefer values and unique_ptr for exclusive ownership. shared_ptr counts strong owners rather than collecting cycles. Use weak_ptr for non-owning links that might form cycles. reset can release resources early when the relevant last owner disappears.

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

This fragment illustrates the idea; a function or method needs its language context and imports. See the resource lessons for complete examples.

## What can go wrong

A reference or raw pointer can dangle: the compiler does not enforce Rust’s borrow checker. Do not mix malloc/free with new/delete or delete memory you do not own. vector.clear destroys elements but retains capacity; shrink_to_fit does not guarantee releasing all reserved space.

## Teaching exercise

Draw who retains each reference and who owns each resource. Add an alias, early return, or exception and explain what is released, when, and what may remain alive. Distinguish logical bytes, reserved capacity, and OS-reported memory: they do not always decrease together. Do not use sleeps or forced GC to demonstrate a nonexistent guarantee.

## References

[RAII](https://en.cppreference.com/w/cpp/language/raii) · [unique_ptr](https://en.cppreference.com/w/cpp/memory/unique_ptr) · [weak_ptr](https://en.cppreference.com/w/cpp/memory/weak_ptr)

[README](README.en.md)
