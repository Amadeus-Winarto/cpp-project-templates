# C++ Project Demo

A demonstration of modern C++23 project structure showcasing best practices for modular library development.

## Features

- **Modern C++23**: Leverages latest language features (ranges, format, structured bindings)
- **Modular Design**: Clean separation between library (`lib1`) and application code
- **CMake Best Practices**: Proper target-based configuration with namespaced aliases
- **Code Quality Tools**: Integrated clang-format and clang-tidy
- **fmt Library Integration**: Fast, type-safe formatting

## Prerequisites

- CMake 3.25 or higher
- C++23 compatible compiler (GCC 13+, Clang 16+, or MSVC 2022+)
- fmt library
- clang-format and clang-tidy (optional, for code quality checks)

## Building

```bash
# Configure and build
make config
make build

# Run the application
make run

# Format code
make format

# Run static analysis
make check

# Apply automatic fixes
make fix
```

## Project Structure

```
cpp_project_demo/
├── CMakeLists.txt              # Root CMake configuration
├── Makefile                    # Convenience build targets
├── README.md                   # This file
├── CLAUDE.md                   # AI assistant guidance
├── src/
│   ├── CMakeLists.txt          # Application CMake config
│   ├── main.cpp                # Application entry point
│   └── lib1/                   # Example library
│       ├── CMakeLists.txt      # Library CMake config
│       ├── include/lib1/       # Public headers
│       │   └── lib1.hpp
│       └── src/                # Implementation
│           └── lib1.cpp
└── build/                      # Build artifacts (generated)
```

## Library API

The `lib1::DataContainer` class provides a simple container with these operations:

```cpp
#include "lib1/lib1.hpp"

lib1::DataContainer container;

// Add items
container.add_item(1, 100.5, 10);
container.add_item(2, 200.0, 20);

// Modify an item
lib1::ItemModification mod{1, 150.0, 15};
container.modify_item(mod);

// Remove an item
container.remove_item(2);

// Display all items
container.print_items();
```

## Design Patterns

### 1. Library-Application Separation

The core functionality lives in a separate static library (`lib1`) that can be:

- Tested independently
- Reused across multiple applications
- Versioned separately

### 2. Namespaced Headers

Headers use the `#include "lib1/lib1.hpp"` pattern to:

- Prevent naming conflicts
- Make dependencies explicit
- Mirror the project structure

### 3. Modern CMake

Each component has its own `CMakeLists.txt` with:

- Target-based configuration (no global settings)
- Namespaced aliases (`lib1::lib1`)
- Proper include directory scoping
- FILE_SET for header management

## Code Quality

This project enforces quality through:

- **Compiler Warnings**: `-Wall -Wextra -Werror -Wpedantic`
- **Clang-Tidy**: Checks for modernize, core guidelines, and analysis
- **Clang-Format**: Consistent 120-column formatting with 4-space indents

## License

This is a demonstration project for educational purposes.
