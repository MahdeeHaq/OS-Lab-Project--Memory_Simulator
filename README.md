&#x20;**Memory Management Simulator**



Memory Management Simulator: Paging, Page Replacement and Workload Analysis (C++)



&#x20;**Overview**

This project is developed for the Operating Systems Lab. It simulates memory management using paging and different page replacement algorithms.



&#x20;**Features**

* FIFO (First In First Out) page replacement
* LRU (Least Recently Used) page replacement
* Optimal page replacement
* Page HIT and FAULT detection
* Step-by-step frame status table
* Total page faults and hits calculation
* Hit ratio and fault ratio calculation
* Comparison table for all three algorithms
* Frame-size comparison
* Belady's Anomaly demonstration
* Keyboard and file-based input



&#x20;**Page Replacement Algorithms**



| Algorithm | Description |

|---|---|

| FIFO | Replaces the page that entered memory first. |

| LRU | Replaces the page that has not been used for the longest time. |

| Optimal | Replaces the page whose next use is farthest in the future. |



&#x20;**Project Structure**



Memory\_Simulator/

├── docs/

│   ├── PROPOSAL.md

│   ├── TEST\_REPORT.md

│   └── progress/

├── examples/

├── include/

├── src/

└── tests/



&#x20;**Requirements**

* C++ compiler supporting C++17
* GCC / MinGW recommended



&#x20;**Compilation**



Compile the main program from the project root:



g++ -std=c++17 src/main.cpp src/fifo.cpp src/lru.cpp src/optimal.cpp src/input.cpp src/print.cpp src/framesize.cpp -o simulator.exe



&#x20;**Run**



./simulator.exe



Follow the program instructions to provide the page reference string and frame count.



&#x20;**Testing**



The project includes test programs for FIFO, LRU, Optimal, frame-size comparison, input demonstration, and output formatting.



Current algorithm test results:



| Algorithm | Passed | Failed |

|---|---:|---:|

| FIFO | 7 | 0 |

| LRU | 3 | 0 |

| Optimal | 3 | 0 |

| \*\*Total\*\* | \*\*13\*\* | \*\*0\*\* |



For detailed results, see \[Test Report](docs/TEST\_REPORT.md).



&#x20;**Belady's Anomaly**



Belady's anomaly is demonstrated using FIFO. In the tested reference string, page faults increased from 9 to 10 when the number of frames increased from 3 to 4.



&#x20;**Technologies**

* C++
* Standard Template Library (STL)
* Git and GitHub



&#x20;**Contributors**

* \[Mahdee Haque](https://github.com/MahdeeHaq)
* \[Tarek Ahmed Oyan](https://github.com/Tarek-Oyan27)

