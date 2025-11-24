# hvmm
A CLI Virtual Machine manager for Hyper-V's HCS (Host Compute System)

The requirements are:

- CMake 3.31 or higher.
- A C++23 compatible compiler
- Git

## Building
To configure:

```console
$ cmake -S . -B build
```

To build:

```console
$ cmake --build build
```

To test:

```console
$ cmake --build build --target test
```
