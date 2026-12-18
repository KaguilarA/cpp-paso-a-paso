// ES: Ausencia con optional — _optional.md
// EN: Absence with optional — _optional.en.md

#include <iostream>
#include <optional>
#include <string>
int main() {
    std::optional<std::string> name;
    // ES: value_or produce una alternativa; no desreferenciamos un optional vacío.
    // EN: value_or provides a fallback; do not dereference an empty optional.
    std::cout << name.value_or("unknown") << '\n';
}
