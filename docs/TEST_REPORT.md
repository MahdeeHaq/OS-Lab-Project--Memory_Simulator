&#x20;**Test Report**

&#x20;**Memory Management Simulator**



&#x20;**1. Overview**

This document describes the testing activities performed for the Memory Management Simulator project. The project is developed using C++ and implements three page replacement algorithms: FIFO, LRU, and Optimal.



&#x20;**2. Testing Summary**



| Test Module | Total Tests | Passed | Failed | Status |

|---|---:|---:|---:|---|

| FIFO | 7 | 7 | 0 | PASS |

| LRU | 3 | 3 | 0 | PASS |

| Optimal | 3 | 3 | 0 | PASS |

| Frame-size Comparison | 1 | 1 | 0 | Successful |

| Step Table Printing | 1 | 1 | 0 | Successful |



Total algorithm test cases: 13/13 passed.



&#x20;**3. FIFO Testing**

Seven test cases were executed to verify FIFO functionality.



* Small reference string
* 20-page reference string
* Belady's anomaly with 3 frames
* Belady's anomaly with 4 frames
* Single-frame test
* Empty page reference string
* Zero-frame test



Result: All 7 tests passed.



&#x20;**4. LRU Testing**

Three test cases were executed to verify LRU page replacement.



Result: All 3 tests passed.



&#x20;**5. Optimal Testing**

Three test cases were executed to verify Optimal page replacement.



Result: All 3 tests passed.



&#x20;**6. Frame-size Comparison and Belady's Anomaly**

FIFO was tested using different frame sizes with the following page reference string:



1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5



| Number of Frames | Page Faults |

|---:|---:|

| 1 | 12 |

| 2 | 12 |

| 3 | 9 |

| 4 | 10 |

| 5 | 5 |

| 6 | 5 |



Belady's anomaly was observed because page faults increased from 9 to 10 when the number of frames increased from 3 to 4.



&#x20;**7. Output Testing**

The step table printing function was tested.



The output correctly displayed:

* Page reference
* Current frame contents
* HIT or FAULT status
* Victim page
* Total page faults and hits
* Hit ratio and fault ratio



Result: Successful.



&#x20;**8. Input Demonstration**

The input demonstration program supports reading page references from keyboard input and from a file.



&#x20;**9. Final Result**

All 13 FIFO, LRU, and Optimal algorithm test cases passed successfully. Frame-size comparison and output demonstration also produced the expected results.



Overall Status: PASS

