# Code Explanations (Tarek Ahmed Oyan)

## 1. Introduction

This document explains the parts of the Memory Management Simulator project that I worked on and contributed to. My main contributions involved integrating the LRU and Optimal page replacement algorithms with the shared Result structure, testing the algorithms, and preparing project documentation.

## 2. LRU Page Replacement Algorithm

**Files:** `src/lru.cpp` and `include/lru.h`

The Least Recently Used (LRU) algorithm replaces the page that has not been used for the longest time.

The implementation tracks the most recent use of each page. When a page fault occurs and all frames are full, the algorithm selects the least recently used page as the victim.

The algorithm returns a `Result` object containing:
- Total page faults
- Total page hits
- Step-by-step execution information
- Frame contents after each page request
- Victim page information

The algorithm does not print output directly. This keeps the algorithm separate from the presentation logic.

## 3. Optimal Page Replacement Algorithm

**Files:** `src/optimal.cpp` and `include/optimal.h`

The Optimal page replacement algorithm replaces the page that will not be used for the longest time in the future.

To select a victim, the algorithm checks the future page references of the pages currently stored in memory.

If a page will never be used again, it can be selected for replacement. When multiple pages have the same replacement priority, the implementation follows the project's documented tie-breaking rule by selecting the first matching page in the frame order.

Like LRU, the Optimal algorithm returns a shared `Result` object instead of printing output directly.

## 4. Shared Result Structure

**File:** `include/result.h`

The shared Result structure is used to maintain consistent output across the page replacement algorithms.

It contains:

- `faults`: Total number of page faults.
- `hits`: Total number of page hits.
- `steps`: A collection of execution steps.

Each Step stores:
- The requested page
- The frame contents
- Whether the request was a hit
- The victim page, or `-1` when there is no victim

I worked with this shared structure while integrating and testing LRU and Optimal.

## 5. LRU Algorithm Testing

**File:** `tests/lru_test.cpp`

I added and ran tests to verify the correctness of the LRU algorithm.

The tests cover:
- Basic page replacement
- Repeated page references
- Different page reference sequences
- A 20-page reference sequence
- Belady's anomaly reference sequence
- Expected victim page sequence
- Repeated execution and result reset
- Empty input

The LRU test suite passed all 9 checks.

## 6. Optimal Algorithm Testing

**File:** `tests/optimal_test.cpp`

I added and ran tests to verify the correctness of the Optimal algorithm.

The tests cover:
- Basic page replacement
- Repeated page references
- Belady's anomaly reference sequence
- A 20-page reference sequence
- Different frame sizes
- Repeated execution and result reset
- Invalid frame count

The Optimal test suite passed all 7 checks.

## 7. Project Documentation

I also contributed to the following documentation:

- `docs/TEST_REPORT.md`: Documents test cases, expected results, and testing instructions.
- `docs/TIE_BREAKING_RULE.md`: Explains how tie situations are handled by the page replacement algorithms.

## 8. Conclusion

My contributions focused on LRU and Optimal algorithm integration, testing, and documentation. These contributions helped verify that both algorithms work correctly with the shared Result structure and provide consistent execution information.