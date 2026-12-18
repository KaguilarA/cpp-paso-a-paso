# 10. Errors and exceptions

[Español](_errors.md) · [English](_errors.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

throw, try, and catching by const reference.

- Catching by reference avoids copying or slicing the exception.

## Step by step

1. Read the [source file](_errors.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 10
```

## Commented code

```cpp
#include <iostream>
#include <stdexcept>
int positive(int value) {
    if (value <= 0) throw std::invalid_argument("Expected positive integer");
    return value;
}
int main() {
    // Catching by reference avoids copying or slicing the exception.
    try { std::cout << positive(-1); } catch (const std::invalid_argument& error) { std::cout << error.what() << '\n'; }
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
