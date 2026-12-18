// ES: RAII y smart pointers — _raii.md
// EN: RAII and smart pointers — _raii.en.md

#include <iostream>
#include <memory>
#include <utility>
#include <cassert>
int main() {
    // ES: make_unique crea un propietario; no necesitamos new/delete manuales.
    // EN: make_unique creates an owner; manual new/delete is unnecessary.
    auto original = std::make_unique<int>(42);
    auto moved = std::move(original);
    assert(!original && *moved == 42);
    std::cout << *moved << '\n';
    // ES: Al terminar el alcance, moved destruye el entero que posee.
    // EN: At scope exit, moved destroys the integer it owns.
}
