# Learn C++

A CMake-based C++ project template designed for WSL (Windows Subsystem for Linux) development.

## Project Structure

```
.
├── CMakeLists.txt              # Root CMake configuration (auto-discovers modules)
├── 00_books/                   # Example module (NN_<name> pattern)
│   └── basic/                  # Submodule
│       ├── CMakeLists.txt      # Module-specific CMake configuration
│       ├── src/                # Module source files
│       ├── include/            # Module headers
│       └── build/              # Module build output (generated)
├── NN_<name>/                  # Additional modules auto-discovered
│   └── sub_module_name/                  # Submodule
│       ├── CMakeLists.txt      # Module-specific CMake configuration
│       ├── src/
│       ├── include/
│       └── build/
├── .editorconfig               # Editor configuration
├── .vscode/                    # VS Code settings and extensions
└── README.md                   # This file
```

## Adding New Modules

Create a new module by:
1. Creating a directory: `NN_<name>/` (where NN is a 2-digit number, e.g., `01_advanced/`)
2. Add submodule dir
3. Adding subdirectories: `src/` and `include/`
4. Creating `CMakeLists.txt` in the module directory
5. **No manual configuration needed** — the root `CMakeLists.txt` auto-discovers all `NN_*` directories

Pattern: Modules must follow `NN_<name>` naming convention where NN is a 2-digit number.

Each module gets its own isolated build directory at `NN_<name>/build/`.

## Prerequisites

- CMake 3.16 or higher
- C++17 compatible compiler (g++, clang)
- WSL with development tools installed

## Building

### Configure
```bash
cmake -B build -DCMAKE_BUILD_TYPE=Debug
```

### Build
```bash
cmake --build build
```

### Run
```bash
./build/learn_cpp_basic
```

## VS Code Setup

Recommended extensions are listed in `.vscode/extensions.json`. Install them when prompted or manually:

- C/C++ (ms-vscode.cpptools)
- CMake Tools (ms-vscode.cmake-tools)
- Remote - WSL (ms-vscode-remote.remote-wsl)

## Development

Use VS Code's built-in CMake integration:
1. Open Command Palette (Ctrl+Shift+P)
2. Select "CMake: Configure"
3. Select "CMake: Build" to compile
4. Press F5 to debug
