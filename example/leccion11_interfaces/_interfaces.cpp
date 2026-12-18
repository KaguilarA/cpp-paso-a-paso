// ES: Clases abstractas — _interfaces.md
// EN: Abstract classes — _interfaces.en.md

#include <iostream>
#include <string>
struct Summary {
    virtual std::string summary() const = 0;
    // ES: El destructor virtual permite destruir tipos derivados a través de la base.
    // EN: A virtual destructor permits destruction of derived objects through the base.
    virtual ~Summary() = default;
};
struct Lesson : Summary { std::string summary() const override { return "Lesson: Interfaces"; } };
int main() { Lesson lesson; const Summary& item = lesson; std::cout << item.summary() << '\n'; }
