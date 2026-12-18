// ES: Templates — _templates.md
// EN: Templates — _templates.en.md

#include <iostream>
// ES: El operador + debe existir para el tipo usado al instanciar el template.
// EN: Operator + must exist for the type used to instantiate the template.
template<typename T> T add(T left, T right) { return left + right; }
int main() { std::cout << add(2, 3) << " " << add(1.5, 2.5) << '\n'; }
