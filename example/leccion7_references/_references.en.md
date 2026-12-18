# 07. References and pointers

[Español](_references.md) · [English](_references.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

&, *, nullptr, and value lifetime.

- A reference lets us modify the original; it does not automatically extend its lifetime.

## Step by step

1. Read the [source file](_references.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 7
```

## Commented code

```cpp
#include <iostream>
#include <cassert>
// A reference lets us modify the original; it does not automatically extend its lifetime.
void increment(int& value) { ++value; }
int main() {
    int count = 1;
    increment(count);
    int* pointer = &count;
    std::cout << *pointer << '\n';
    assert(count == 2);
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
