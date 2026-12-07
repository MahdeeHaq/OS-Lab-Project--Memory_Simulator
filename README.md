# Memory Management Simulator

A terminal program that simulates page replacement in an operating system. It runs FIFO, LRU and Optimal on the same page reference string and shows what happens at every step.

Operating System Lab (CSE 322), Metropolitan University, Sylhet. Team PageMasters.

## Features

- FIFO, LRU and Optimal page replacement
- Step table: frame contents, HIT or FAULT, and the victim page for every reference
- Total faults and hits, hit ratio and fault ratio
- Comparison table of the three algorithms
- Frame-size tables (1 to 6 frames) with a text chart
- Belady's anomaly demonstration
- Input from the keyboard or from a file, with validation

## Algorithms

| Algorithm | Victim (the page that is removed) |
|---|---|
| FIFO | The page that entered memory first |
| LRU | The page that has not been used for the longest time |
| Optimal | The page whose next use is farthest in the future |

When Optimal has a tie (several pages are never used again), it removes the first one in the frame list. See `docs/TIE_BREAKING_RULE.md`.

## Requirements

- Linux (Ubuntu or Lubuntu)
- g++ with C++17 support

## Build

Run these commands from the project root.

With make:

```
make
```

Or with g++ directly:

```
mkdir -p build
g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o build/simulator
```

Either way, the program is built as `build/simulator`. The build should print no warnings.

## Run

Type the pages and the frame count when the program asks:

```
./build/simulator
```

Or read the pages from a file. The program then asks for the frame count:

```
./build/simulator examples/belady.txt
```

For `examples/belady.txt` with 3 frames, the faults are FIFO 9, LRU 10 and Optimal 7.

Invalid input, such as letters, negative numbers or an empty file, prints an error and stops.

## Tests

Each test program checks results against expected values worked out by hand. Build and run one like this:

```
g++ -std=c++17 -Wall -Wextra -Iinclude tests/fifo_test.cpp src/fifo.cpp src/print.cpp -o build/fifo_test
./build/fifo_test
```

The same pattern works for `tests/lru_test.cpp` (with `src/lru.cpp`) and `tests/optimal_test.cpp` (with `src/optimal.cpp`).

- Test results: `docs/TEST_REPORT.md`
- Mahdee's documented tests (FIFO, input, frame-size): `docs/MAHDEE_TESTS.md`

## Belady's anomaly

With FIFO on the string `1 2 3 4 1 2 5 1 2 3 4 5`, the faults go up from 9 to 10 when the frames go from 3 to 4. LRU and Optimal do not have this problem. The frame-size tables show it.

## Project structure

```
Memory_Simulator/
├── docs/        proposal, test report, tie-breaking rule, AI usage log, code explanations
├── examples/    sample page reference files
├── include/     header files
├── src/         source files
└── tests/       test programs
```

## Technologies

- C++17 and the standard library
- g++, Git and GitHub

## Contributors

- [Mahdee Haque](https://github.com/MahdeeHaq)
- [Tarek Ahmed Oyan](https://github.com/Tarek-Oyan27)
