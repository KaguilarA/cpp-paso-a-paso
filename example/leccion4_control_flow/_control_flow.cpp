// ES: Condiciones y bucles — _control_flow.md
// EN: Conditions and loops — _control_flow.en.md

#include <iostream>
#include <cassert>
int main() {
    int total = 0;
    // ES: ++ incrementa; la condición se comprueba antes de cada vuelta.
    // EN: ++ increments; the condition is checked before each iteration.
    for (int number = 1; number <= 5; ++number) total += number;
    if (total > 10) std::cout << "large " << total << '\n';
    assert(total == 15);
}
