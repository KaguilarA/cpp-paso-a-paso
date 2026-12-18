// ES: Funciones — _functions.md
// EN: Functions — _functions.en.md

#include <iostream>
#include <cassert>
// ES: El tipo de retorno precede al nombre; return devuelve el valor.
// EN: The return type precedes the name; return returns the value.
int add(int left, int right = 1) { return left + right; }
int main() { std::cout << add(2, 3) << '\n'; assert(add(2) == 3); }
