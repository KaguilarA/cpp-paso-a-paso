// ES: Variables y const — _variables.md
// EN: Variables and const — _variables.en.md

#include <iostream>
#include <cassert>
int main() {
    // ES: auto infiere un tipo estático; const impide modificar este entero.
    // EN: auto infers a static type; const prevents modifying this integer.
    auto count = 1;
    count += 1;
    const int limit = 10;
    std::cout << count << " " << limit << '\n';
    assert(count == 2);
}
