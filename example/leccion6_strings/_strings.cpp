// ES: Texto y bytes — _strings.md
// EN: Text and bytes — _strings.en.md

#include <iostream>
#include <string>
#include <cassert>
int main() {
    // ES: Estos bytes representan café en UTF-8; string no decodifica Unicode por sí solo.
    // EN: These bytes represent café in UTF-8; string does not decode Unicode by itself.
    std::string text = "caf\xC3\xA9";
    std::cout << text << " " << text.size() << '\n';
    assert(text.size() == 5);
}
