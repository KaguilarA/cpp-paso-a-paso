# 17. Areas with a validated menu

[Español](_areas.md) · [English](_areas.en.md)

[Execution guide](../../RUNNING.en.md)

## Exactly what this file teaches

Menu 1–4, positive finite numbers, retries, four formulas, and session tests.

- optional represents validation failure without a sentinel number.
- Borrowed streams let tests use the same interaction with stringstreams.

## Step by step

1. Read the [source file](_areas.cpp). Identify types, inputs, and results.
2. Predict output before running.
3. From the root, run:

```sh
python tools/run.py 17
```

Choose 1 square, 2 triangle, 3 circle, or 4 rectangle. Enter positive dimensions in meters with a decimal dot. Text, zero, negatives, and nonfinite values are rejected and requested again. End of input is an error. An out-of-range product requests dimensions again.

| Shape | Formula | Example | Area |
| --- | --- | --- | --- |
| Square | side × side | 4 | 16.00 m² |
| Triangle | base × perpendicular height / 2 | 6 and 3 | 9.00 m² |
| Circle | π × radius² | 2 | 12.57 m² |
| Rectangle | width × height | 5 and 3 | 15.00 m² |

Radius is not diameter. Two-decimal formatting does not change the value; a tiny positive value may display as 0.00.

```sh
python tools/run.py 17 --test
```

## Commented code

```cpp
#include <cmath>
#include <iomanip>
#include <iostream>
#include <numbers>
#include <optional>
#include <sstream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

// optional represents validation failure without a sentinel number.
std::optional<double> parse_positive(const std::string& text) {
    try {
        std::size_t consumed = 0;
        const double value = std::stod(text, &consumed);
        if (text.find_first_not_of(" \t\r\n", consumed) != std::string::npos || !std::isfinite(value) || value <= 0) return std::nullopt;
        return value;
    } catch (const std::invalid_argument&) { return std::nullopt; }
      catch (const std::out_of_range&) { return std::nullopt; }
}
double area(const std::string& choice, double first, double second = 0) {
    if (choice == "1") return first * first;
    if (choice == "2") return first * second / 2;
    if (choice == "3") return std::numbers::pi * first * first;
    if (choice == "4") return first * second;
    throw std::invalid_argument("Invalid shape");
}
std::string read_line(std::istream& input, std::ostream& output, const std::string& prompt) {
    output << prompt << std::flush;
    std::string line;
    if (!std::getline(input, line)) throw std::runtime_error("Input closed / Entrada cerrada");
    const auto start = line.find_first_not_of(" \t\r\n");
    if (start == std::string::npos) return "";
    return line.substr(start, line.find_last_not_of(" \t\r\n") - start + 1);
}
double read_positive(std::istream& input, std::ostream& output, const std::string& prompt) {
    while (true) {
        const auto value = parse_positive(read_line(input, output, prompt));
        if (value) return *value;
        output << "Invalid number / Número inválido: positive and finite / positivo y finito.\n";
    }
}
// Borrowed streams let tests use the same interaction with stringstreams.
void run(std::istream& input, std::ostream& output) {
    output << "1. Cuadrado / Square\n2. Triángulo / Triangle\n3. Círculo / Circle\n4. Rectángulo / Rectangle\n";
    std::string choice;
    while (true) {
        choice = read_line(input, output, "Opción / Choice (1-4): ");
        if (choice == "1" || choice == "2" || choice == "3" || choice == "4") break;
        output << "Invalid choice / Opción inválida.\n";
    }
    while (true) {
        const std::string prompt = choice == "1" ? "Lado / Side" : choice == "2" ? "Base" : choice == "3" ? "Radio / Radius" : "Ancho / Width";
        const double first = read_positive(input, output, prompt + " (m): ");
        const double second = choice == "2" || choice == "4" ? read_positive(input, output, "Altura perpendicular / Perpendicular height (m): ") : 0;
        const double result = area(choice, first, second);
        if (!std::isfinite(result) || result <= 0) { output << "Area out of range / Área fuera de rango.\n"; continue; }
        output << "Area: " << std::fixed << std::setprecision(2) << result << " m²\n";
        return;
    }
}
void test_areas() {
    for (const auto& [text, expected] : std::vector<std::pair<std::string, std::string>>{{"1\n4\n", "16.00"}, {"2\n6\n3\n", "9.00"}, {"3\n2\n", "12.57"}, {"4\n5\n3\n", "15.00"}}) {
        std::istringstream input(text); std::ostringstream output; run(input, output);
        if (output.str().find(expected) == std::string::npos) throw std::runtime_error("Wrong area");
    }
    for (const std::string text : {"", "oops", "0", "-1", "NaN", "Infinity", "1e999", "2m", "2,5"})
        if (parse_positive(text)) throw std::runtime_error("Accepted invalid input");
    std::istringstream retry("0\n1\nno\n0\n-1\nNaN\n4\n"); std::ostringstream output; run(retry, output);
    if (output.str().find("16.00") == std::string::npos) throw std::runtime_error("Retry failed");
    for (const std::string text : {"", "1\n", "2\n6\n"}) {
        std::istringstream input(text); std::ostringstream target;
        bool failed = false; try { run(input, target); } catch (const std::runtime_error&) { failed = true; }
        if (!failed) throw std::runtime_error("EOF not detected");
    }
    for (const std::string text : {"1\n1e308\n4\n", "1\n1e-200\n4\n"}) {
        std::istringstream input(text); std::ostringstream target; run(input, target);
        if (target.str().find("Area out of range") == std::string::npos) throw std::runtime_error("Range not checked");
    }
    std::cout << "Area tests passed\n";
}
int main(int argc, char** argv) {
    try {
        if (argc > 1 && std::string(argv[1]) == "--test") test_areas(); else run(std::cin, std::cout);
    } catch (const std::exception& error) { std::cerr << error.what() << '\n'; return 1; }
}
```

## Practice and teach

Explain each declaration in your own words. Change one input, predict its effect, and check the result. Add a boundary case or another implementation and distinguish language guarantees from program responsibilities.

[README](../../README.en.md)
