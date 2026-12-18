// ES: Algoritmos y lambdas — _algorithms.md
// EN: Algorithms and lambdas — _algorithms.en.md

#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
#include <cassert>
int main() {
    std::vector<int> input{2, 4};
    std::vector<int> result;
    // ES: back_inserter crece el vector; no escribimos fuera de su tamaño.
    // EN: back_inserter grows the vector; do not write beyond its size.
    std::transform(input.begin(), input.end(), std::back_inserter(result), [](int value) { return value * 3; });
    assert((result == std::vector<int>{6, 12}));
    for (int value : result) std::cout << value << " ";
    std::cout << '\n';
}
