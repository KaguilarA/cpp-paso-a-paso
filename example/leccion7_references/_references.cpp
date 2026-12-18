// ES: Referencias y punteros — _references.md
// EN: References and pointers — _references.en.md

#include <iostream>
#include <cassert>
// ES: Una referencia permite modificar el original; no prolonga automáticamente su vida útil.
// EN: A reference lets us modify the original; it does not automatically extend its lifetime.
void increment(int& value) { ++value; }
int main() {
    int count = 1;
    increment(count);
    int* pointer = &count;
    std::cout << *pointer << '\n';
    assert(count == 2);
}
