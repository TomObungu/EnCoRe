# EnCoRe

## Dependencies (Arch Linux)

Install the required packages:

```bash
sudo pacman -S --needed base-devel cmake gdb glfw mesa pkgconf clang nodejs
```



## Project structure (Sublime text)

```text
EnCoRe/
├── CMakeLists.txt
├── Makefile
├── EnCoRe.sublime-project
├── compile_commands.json
├── include/
│   ├── renderer.h
│   └── window.h
├── src/
│   ├── main.c
│   ├── window.c
│   └── renderer.c
├── build/
└── .sublime/
    └── EnCoRe.sublime-build
```

## Building with CMake

Configure and compile:

```bash
make
```

Alternatively, run the commands individually:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
```

CMake compiles all three C source files and links them into `build/encore`.

## Running

```bash
make run
```

Alternatively:

```bash
./build/encore
```

## Sublime Text and Clangd

The project exports a compilation database through CMake.

Generate it:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
```

Create a symlink in the project root:

```bash
ln -sf build/compile_commands.json compile_commands.json
```

## Debugging with Sublime Text

Debugging is handled through the Sublime Text Debugger package and its GDB adapter.

The project configuration is stored in:

```text
EnCoRe.sublime-project
```

The debugger configuration launches:

```text
./build/encore
```

## Cleaning the project

Remove generated build files:

```bash
make clean
```
