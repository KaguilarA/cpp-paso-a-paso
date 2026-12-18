# 01. Variables and const

[Español](_variables.md) · [English](_variables.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

auto, const, types, and reassignment.

- auto infers a static type; const prevents modifying this integer.

## Step by step

1. Read the [source file](_variables.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 1
```

## Commented code

```cpp
#include <iostream>
#include <cassert>
int main() {
    // auto infers a static type; const prevents modifying this integer.
    auto count = 1;
    count += 1;
    const int limit = 10;
    std::cout << count << " " << limit << '\n';
    assert(count == 2);
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
