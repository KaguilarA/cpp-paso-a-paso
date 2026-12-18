# 03. Functions

[Español](_functions.md) · [English](_functions.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

Parameters, return type, and default arguments.

- The return type precedes the name; return returns the value.

## Step by step

1. Read the [source file](_functions.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 3
```

## Commented code

```cpp
#include <iostream>
#include <cassert>
// The return type precedes the name; return returns the value.
int add(int left, int right = 1) { return left + right; }
int main() { std::cout << add(2, 3) << '\n'; assert(add(2) == 3); }
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
