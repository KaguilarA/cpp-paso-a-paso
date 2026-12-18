# 12. Templates

[Español](_templates.md) · [English](_templates.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

Type parameters and compile-time specialization.

- Operator + must exist for the type used to instantiate the template.

## Step by step

1. Read the [source file](_templates.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 12
```

## Commented code

```cpp
#include <iostream>
// Operator + must exist for the type used to instantiate the template.
template<typename T> T add(T left, T right) { return left + right; }
int main() { std::cout << add(2, 3) << " " << add(1.5, 2.5) << '\n'; }
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
