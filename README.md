# Ariadne Reachability

[![Format](https://github.com/ariadne-cps/reachability/actions/workflows/format.yml/badge.svg)](https://github.com/ariadne-cps/reachability/actions/workflows/format.yml)
[![macOS Status](https://github.com/ariadne-cps/reachability/actions/workflows/macos.yml/badge.svg)](https://github.com/ariadne-cps/reachability/actions/workflows/macos.yml)
[![Ubuntu Status](https://github.com/ariadne-cps/reachability/actions/workflows/ubuntu.yml/badge.svg)](https://github.com/ariadne-cps/reachability/actions/workflows/ubuntu.yml)
[![Windows Status](https://github.com/ariadne-cps/reachability/actions/workflows/win.yml/badge.svg)](https://github.com/ariadne-cps/reachability/actions/workflows/win.yml)
[![Sanitizers Status](https://github.com/ariadne-cps/reachability/actions/workflows/sanitizers.yml/badge.svg)](https://github.com/ariadne-cps/reachability/actions/workflows/sanitizers.yml)
[![Coverage Status](https://github.com/ariadne-cps/reachability/actions/workflows/coverage.yml/badge.svg)](https://github.com/ariadne-cps/reachability/actions/workflows/coverage.yml)
[![codecov](https://codecov.io/gh/ariadne-cps/reachability/branch/main/graph/badge.svg)](https://codecov.io/gh/ariadne-cps/reachability)


Ariadne Reachability is a standalone C++20 library for finite-time and infinite-time reachability and safety analysis of continuous, discrete and hybrid dynamical systems. It is part of the [Ariadne repository structure](https://github.com/ariadne-cps/ariadne/blob/main/doc/structure.md).

## Features

- Continuous and hybrid reachability analysers, with tree and ROBDD paving backends.
- Chain reachability, infinite-time safety certificates, and labelled and hybrid paving adapters.

## Layout

Public headers are in `include/reachability`, implementations in `src`, tests in `tests`, bindings in `python`, and examples in `tutorial`. The umbrella header is `include/ariadne-reachability.hpp`.

See the [tutorial](tutorial/README.md), [benchmarks](benchmarks/README.md) and [implementation notes](doc/reachability.md).

## Dependencies

[Evolution](https://github.com/ariadne-cps/evolution) and [Paving](https://github.com/ariadne-cps/paving) are the functional dependencies. [Build](https://github.com/ariadne-cps/build), [Testing](https://github.com/ariadne-cps/testing) and [Benchmarking](https://github.com/ariadne-cps/benchmarking) provide shared infrastructure.

## Build and test

```bash
git clone https://github.com/ariadne-cps/reachability.git
cd reachability
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build --parallel --target everything
ctest --test-dir build --output-on-failure
```

The standalone Python extension is `pyariadne_reachability`.
