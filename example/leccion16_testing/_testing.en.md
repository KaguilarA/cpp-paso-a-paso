# 16. Tests and expectations

[Español](_testing.md) · [English](_testing.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

Deterministic tests independent of assert/NDEBUG.

- throw keeps this check active even in builds using NDEBUG.

## Step by step

1. Read the [source file](_testing.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 16
```

## Commented code

```cpp
#include <iostream>
#include <string>
#include <stdexcept>
bool valid_title(const std::string& title) { return title.find_first_not_of(" \t\r\n") != std::string::npos; }
int main() {
    // throw keeps this check active even in builds using NDEBUG.
    if (!valid_title("C++") || valid_title("") || valid_title("   ")) throw std::runtime_error("Test failed");
    std::cout << "Tests passed / Pruebas correctas\n";
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
