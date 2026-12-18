// ES: Errores y excepciones — _errors.md
// EN: Errors and exceptions — _errors.en.md

#include <iostream>
#include <stdexcept>
int positive(int value) {
    if (value <= 0) throw std::invalid_argument("Expected positive integer");
    return value;
}
int main() {
    // ES: Capturar por referencia evita copiar o recortar la excepción.
    // EN: Catching by reference avoids copying or slicing the exception.
    try { std::cout << positive(-1); } catch (const std::invalid_argument& error) { std::cout << error.what() << '\n'; }
}
