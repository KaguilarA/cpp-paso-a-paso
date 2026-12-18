// ES: Tipos y conversiones — _types.md
// EN: Types and conversions — _types.en.md

#include <iostream>
int main() {
    int age = 30;
    // ES: static_cast hace explícita la conversión numérica.
    // EN: static_cast makes numeric conversion explicit.
    double total = static_cast<double>(age) + 0.5;
    bool active = true;
    std::cout << total << " " << std::boolalpha << active << '\n';
}
