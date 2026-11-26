# C++ Function Template Overloading Example

A simple C++ program demonstrating how to use **function templates** and **template overloading** to print both single values and `std::vector` elements to the console.

## Overview

This project showcases two overloaded versions of a `display()` template function:
1. **Generic Single-Value Print:** Accepts any single variable of type `T` (e.g., `int`, `double`, `std::string`) and prints it followed by a newline.
2. **Vector Print Overload:** Accepts a `std::vector<T>` and iterates through its elements, printing each separated by a space.

## Code Highlights

* **Templates (`template<typename T>`)**: Allows the `display` function to work with multiple data types without writing duplicate code.
* **Function Overloading**: The compiler automatically selects the appropriate `display` function depending on whether a single variable or a `std::vector` is passed as an argument.

## Getting Started

### Prerequisites
* A C++ compiler supporting C++11 or later (e.g., `g++`, `clang++`, or MSVC).

### Compilation & Execution

1. Save the code to a file named `main.cpp`.
2. Open your terminal and compile the program:
   ```bash
   g++ -std=c++11 main.cpp -o display_example
   ```
3. Run the executable:
   ```bash
   ./display_example
   ```

### Expected Output
```text
2 4 5 6 8 
```

## License

This project is open-source and available under the [MIT License](LICENSE).
