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

## Usage
```console
Usage: hvmm <command> [args]
Commands:
  create   <id> <config_path>  Create a new compute system
  start    <id>                Start a compute system
  shutdown <id>                Gracefully shut down a compute system
  remove   <id>                Terminate a compute system
  info     <id>                Get properties of a compute system
  list                         List all compute systems
  console  <pipe>              Open pipe as a serial console
  help                         Show this help message
```
