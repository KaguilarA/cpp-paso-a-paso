# 04. Conditions and loops

[Español](_control_flow.md) · [English](_control_flow.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

for, if, ranges, and accumulators.

- ++ increments; the condition is checked before each iteration.

## Step by step

1. Read the [source file](_control_flow.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 4
```

## Commented code

```cpp
#include <iostream>
#include <cassert>
int main() {
    int total = 0;
    // ++ increments; the condition is checked before each iteration.
    for (int number = 1; number <= 5; ++number) total += number;
    if (total > 10) std::cout << "large " << total << '\n';
    assert(total == 15);
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
