# 05. Vector and map

[Español](_collections.md) · [English](_collections.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

std::vector, push_back, std::map, and find.

- Containers manage their memory through RAII.

## Step by step

1. Read the [source file](_collections.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 5
```

## Commented code

```cpp
#include <iostream>
#include <vector>
#include <map>
#include <string>
int main() {
    // Containers manage their memory through RAII.
    std::vector<std::string> topics{"C++"};
    topics.push_back("SQL");
    std::map<std::string, int> counts{{"C++", 1}};
    std::cout << topics.size() << " " << (counts.find("SQL") == counts.end()) << '\n';
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
