# 06. Text and bytes

[Español](_strings.md) · [English](_strings.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

std::string, UTF-8, and byte length.

- These bytes represent café in UTF-8; string does not decode Unicode by itself.

## Step by step

1. Read the [source file](_strings.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 6
```

## Commented code

```cpp
#include <iostream>
#include <string>
#include <cassert>
int main() {
    // These bytes represent café in UTF-8; string does not decode Unicode by itself.
    std::string text = "caf\xC3\xA9";
    std::cout << text << " " << text.size() << '\n';
    assert(text.size() == 5);
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
