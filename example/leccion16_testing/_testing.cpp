// ES: Pruebas y expectativas — _testing.md
// EN: Tests and expectations — _testing.en.md

#include <iostream>
#include <string>
#include <stdexcept>
bool valid_title(const std::string& title) { return title.find_first_not_of(" \t\r\n") != std::string::npos; }
int main() {
    // ES: throw mantiene esta comprobación activa incluso en builds con NDEBUG.
    // EN: throw keeps this check active even in builds using NDEBUG.
    if (!valid_title("C++") || valid_title("") || valid_title("   ")) throw std::runtime_error("Test failed");
    std::cout << "Tests passed / Pruebas correctas\n";
}
