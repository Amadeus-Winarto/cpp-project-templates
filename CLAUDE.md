# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Build Commands

```bash
make config    # Generate CMake configuration
make build     # Build the project
make format    # Run clang-format on all source files
make check     # Run clang-tidy static analysis
make fix       # Apply clang-tidy fixes automatically
make run       # Build and run the application
```

## Project Architecture

This is a modular C++23 project demonstrating best practices for project structure:

```
cpp_project_demo/
├── src/
│   ├── main.cpp                    # Application entry point
│   └── lib1/                       # Example library
│       ├── include/lib1/           # Public headers
│       │   └── lib1.hpp            # Main API
│       └── src/                    # Implementation
│           └── lib1.cpp
```

### Key Design Patterns

1. **Library-Application Separation**: The lib1 functionality is a separate static library linked to the main application
2. **Namespaced Headers**: Headers use `#include "lib1/lib1.hpp"` pattern to prevent naming conflicts
3. **Modern CMake**: Each component has its own CMakeLists.txt with proper target properties and aliases

### Example Library API

The `lib1::DataContainer` class provides:
- `add_item(id, value, count)` - Add new item
- `remove_item(id)` - Remove item by ID
- `modify_item(ItemModification)` - Update item value/count
- `print_items()` - Display all items

Items are stored as `std::vector<std::tuple<ItemId, Value, Count>>`.

## Code Quality Settings

### Clang-Tidy
Enabled check categories:
- `modernize-*` - Modern C++ practices
- `clang-diagnostic-*` - Compiler warnings
- `clang-analyzer-*` - Static analysis
- `cppcoreguidelines-*` - C++ Core Guidelines

### Clang-Format
- 120 character column limit
- 4-space indentation
- Include ordering: local headers → C++ standard → system headers → project headers
- Brace style: Custom (functions/classes on new line)

## Build Requirements
- CMake 3.25+
- C++23 compiler
- fmt library (found via find_package)