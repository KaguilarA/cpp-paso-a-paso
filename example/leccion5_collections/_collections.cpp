// ES: Vector y map — _collections.md
// EN: Vector and map — _collections.en.md

#include <iostream>
#include <vector>
#include <map>
#include <string>
int main() {
    // ES: Los contenedores gestionan su memoria mediante RAII.
    // EN: Containers manage their memory through RAII.
    std::vector<std::string> topics{"C++"};
    topics.push_back("SQL");
    std::map<std::string, int> counts{{"C++", 1}};
    std::cout << topics.size() << " " << (counts.find("SQL") == counts.end()) << '\n';
}
