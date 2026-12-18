# 02. Types and conversions

[Español](_types.md) · [English](_types.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

int, double, bool, and static_cast.

- static_cast makes numeric conversion explicit.

## Step by step

1. Read the [source file](_types.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 2
```

## Commented code

```cpp
#include <iostream>
int main() {
    int age = 30;
    // static_cast makes numeric conversion explicit.
    double total = static_cast<double>(age) + 0.5;
    bool active = true;
    std::cout << total << " " << std::boolalpha << active << '\n';
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
