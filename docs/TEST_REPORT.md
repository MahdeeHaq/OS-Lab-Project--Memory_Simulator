# Test Report
## Memory Management Simulator

## 1. Introduction

This document describes the testing process and test results of the Memory Management Simulator.

The FIFO, LRU, and Optimal page replacement algorithms were tested using different page reference strings and frame counts.

Expected page faults and hits were calculated by hand before comparing them with the program output.

## 2. FIFO Algorithm Tests

| Test ID | Input Page Reference String | Frames | Expected Faults | Expected Hits | Purpose |
|---|---|---:|---:|---:|---|
| F1 | 7 0 1 2 0 3 | 3 | 5 | 1 | Basic FIFO test |
| F2 | 7 0 1 2 0 3 0 4 2 3 0 3 2 1 2 0 1 7 0 1 | 3 | 15 | 5 | Long reference string |
| F3 | 1 2 3 4 1 2 5 1 2 3 4 5 | 3 | 9 | 3 | Belady's anomaly test |
| F4 | 1 2 3 4 1 2 5 1 2 3 4 5 | 4 | 10 | 2 | Belady's anomaly test |
| F5 | 1 1 2 | 1 | 2 | 1 | Repeated page reference |
| F6 | Empty input | 3 | 0 | 0 | Empty input test |
| F7 | 1 2 3 | 0 | Invalid | Invalid | Invalid frame count |

**Result:** All FIFO test cases passed according to the supplied test results.

## 3. LRU Algorithm Tests

| Test ID | Input Page Reference String | Frames | Expected Faults | Expected Hits | Purpose |
|---|---|---:|---:|---:|---|
| L1 | 1 2 3 1 4 | 3 | 4 | 1 | Basic LRU test |
| L2 | 1 2 1 2 | 2 | 2 | 2 | Repeated page reference |
| L3 | 1 2 3 1 2 4 1 2 3 4 | 3 | 6 | 4 | Replacement sequence test |
| L4 | 7 0 1 2 0 3 0 4 2 3 0 3 2 1 2 0 1 7 0 1 | 3 | 12 | 8 | Long reference string |
| L5 | 1 2 3 4 1 2 5 1 2 3 4 5 | 3 | 10 | 2 | Belady reference string |
| L6 | 1 2 3 4 1 2 5 1 2 3 4 5 | 4 | 8 | 4 | Different frame count |
| L7 | 7 0 1 2 0 3 0 4 2 3 0 3 2 1 2 0 1 7 0 1 | 3 | 12 | 8 | Victim sequence test |
| L8 | 1 2 3 4 1 2 5 | 3 | 7 | 0 | Run-twice/reset test |
| L9 | Empty input | 3 | 0 | 0 | Empty input test |

**Result:** All 9 LRU test checks passed (9/9).

## 4. Optimal Algorithm Tests

| Test ID | Input Page Reference String | Frames | Expected Faults | Expected Hits | Purpose |
|---|---|---:|---:|---:|---|
| O1 | 1 2 3 4 1 2 5 | 3 | 5 | 2 | Basic Optimal test |
| O2 | 1 2 1 2 | 2 | 2 | 2 | Repeated page reference |
| O3 | 1 2 3 4 1 2 5 1 2 3 4 5 | 3 | 7 | 5 | Belady reference string |
| O4 | 7 0 1 2 0 3 0 4 2 3 0 3 2 1 2 0 1 7 0 1 | 3 | 9 | 11 | Long reference string |
| O5 | 1 2 3 4 1 2 5 1 2 3 4 5 | 4 | 6 | 6 | Different frame count |
| O6 | 1 2 3 4 1 2 5 | 3 | 5 | 2 | Run-twice/reset test |
| O7 | 1 2 3 | 0 | Invalid | Invalid | Invalid frame count |

**Result:** All 7 Optimal test checks passed (7/7).

## 5. Input Validation Tests

| Test ID | Input File | Expected Result | Purpose |
|---|---|---|---|
| I1 | examples/bad.txt | Error: 'x' is not a valid page number; exit code 1 | Invalid page input |
| I2 | examples/empty.txt | Error: No page numbers found; exit code 1 | Empty file input |
| I3 | examples/belady.txt | FIFO produces 9 faults and 3 hits with 3 frames | Valid file input |

These tests check whether the program handles invalid and empty input correctly.

## 6. Frame Size Comparison Test

The following test checks FIFO page faults with different frame counts.

**Input page reference string:** 1 2 3 4 1 2 5 1 2 3 4 5

| Frame Count | Expected Page Faults |
|---:|---:|
| 1 | 12 |
| 2 | 12 |
| 3 | 9 |
| 4 | 10 |
| 5 | 5 |
| 6 | 5 |

The result demonstrates Belady's anomaly because increasing the frame count from 3 to 4 increases the number of page faults from 9 to 10.

## 7. Bug Coverage

| Issue | Related Test IDs |
|---|---|
| Repeated page reference handling | F5, L2, O2 |
| Empty input handling | F6, L9, I2 |
| Invalid frame count | F7, O7 |
| Invalid page input | I1 |
| Belady's anomaly | F3, F4, I3, Frame Size Comparison |
| Long page reference string | F2, L4, O4 |
| Victim selection sequence | L7 |
| Algorithm state reset between runs | L8, O6 |

## 8. How to Run the Tests

Run the following commands from the project root directory.

### FIFO Test

```powershell
g++ -std=c++17 tests/fifo_test.cpp src/fifo.cpp -o fifo_test.exe
.\fifo_test.exe
```

### LRU Test

```powershell
g++ -std=c++17 tests/lru_test.cpp src/lru.cpp -o lru_test.exe
.\lru_test.exe
```

### Optimal Test

```powershell
g++ -std=c++17 tests/optimal_test.cpp src/optimal.cpp -o optimal_test.exe
.\optimal_test.exe
```

### Input Validation Test

```powershell
g++ -std=c++17 tests/input_demo.cpp src/input.cpp -o input_demo.exe
.\input_demo.exe examples/bad.txt
.\input_demo.exe examples/empty.txt
```

### Frame Size Comparison Test

Run the frame-size comparison feature from the main simulator program using the provided page reference string.

## 9. Test Summary

| Algorithm / Test Group | Total Tests | Result |
|---|---:|---|
| FIFO | 7 | PASS |
| LRU | 9 | PASS |
| Optimal | 7 | PASS |
| **Total Algorithm Tests** | **23** | **PASS** |

The LRU and Optimal test programs also include run-twice/reset checks to verify that previous execution state does not affect a new run.

## 10. Conclusion

The Memory Management Simulator was tested using different page reference strings, frame counts, repeated references, empty inputs, and invalid inputs.

The FIFO, LRU, and Optimal algorithms produced the expected results in their reported test cases.

The tests also cover Belady's anomaly, victim selection, input validation, and algorithm state reset.

The expected results were calculated by hand and compared with the program output.