// ES: Concurrencia y future — _concurrency.md
// EN: Concurrency and future — _concurrency.en.md

#include <iostream>
#include <future>
#include <cassert>
int main() {
    // ES: launch::async pide ejecución asíncrona; get espera y propaga una excepción del trabajo.
    // EN: launch::async requests async execution; get waits and propagates worker exceptions.
    auto work = std::async(std::launch::async, [] { return 6 * 7; });
    int result = work.get();
    std::cout << result << '\n';
    assert(result == 42);
}
