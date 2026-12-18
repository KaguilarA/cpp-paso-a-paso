# 09. Absence with optional

[Español](_optional.md) · [English](_optional.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

std::optional and checking before accessing.

- value_or provides a fallback; do not dereference an empty optional.

## Step by step

1. Read the [source file](_optional.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 9
```

## Commented code

```cpp
#include <iostream>
#include <optional>
#include <string>
int main() {
    std::optional<std::string> name;
    // value_or provides a fallback; do not dereference an empty optional.
    std::cout << name.value_or("unknown") << '\n';
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
