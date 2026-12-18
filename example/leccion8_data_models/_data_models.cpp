// ES: Structs y métodos — _data_models.md
// EN: Structs and methods — _data_models.en.md

#include <iostream>
#include <string>
struct Task {
    std::string title;
    bool completed = false;
    // ES: El método modifica el estado de esta instancia.
    // EN: The method changes this instance’s state.
    void complete() { completed = true; }
};
int main() { Task task{"Learn C++"}; task.complete(); std::cout << task.title << " " << task.completed << '\n'; }
