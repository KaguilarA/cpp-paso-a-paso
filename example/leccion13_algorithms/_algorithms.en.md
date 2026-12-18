# 13. Algorithms and lambdas

[Español](_algorithms.md) · [English](_algorithms.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

std::transform, iterators, and an output vector.

- back_inserter grows the vector; do not write beyond its size.

## Step by step

1. Read the [source file](_algorithms.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 13
```

## Commented code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>
#include <cassert>
int main() {
    std::vector<int> input{2, 4};
    std::vector<int> result;
    // back_inserter grows the vector; do not write beyond its size.
    std::transform(input.begin(), input.end(), std::back_inserter(result), [](int value) { return value * 3; });
    assert((result == std::vector<int>{6, 12}));
    for (int value : result) std::cout << value << " ";
    std::cout << '\n';
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
