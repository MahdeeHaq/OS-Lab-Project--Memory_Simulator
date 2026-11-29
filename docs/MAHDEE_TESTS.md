# Tests by Mahdee (FIFO, input, frame-size)

| ID | Module | Input | Frames | Expected faults / hits | How I calculated it | Result |
|---|---|---|---|---|---|---|
| F1 | FIFO | 7 0 1 2 0 3 | 3 | 5 faults, 1 hit: F F F F H F | traced on paper | PASS |
| F2 | FIFO | 7 0 1 2 0 3 0 4 2 3 0 3 2 1 2 0 1 7 0 1 | 3 | 15 faults, 5 hits: F F F F H F H F F H H F H F H H H F H H | traced on paper | PASS |
| F3 | FIFO | 1 2 3 4 1 2 5 1 2 3 4 5 | 3 | 9 faults, 3 hits: F F F F F F F H H F F H | traced on paper | PASS |
| F4 | FIFO | 1 2 3 4 1 2 5 1 2 3 4 5 | 4 | 10 faults, 2 hits: F F F F H H F F F F F F | traced on paper | PASS |
| F5 | FIFO | 1 1 2 | 1 | 2 faults, 1 hit: F H F | traced on paper | PASS |
| F6 | FIFO | (empty) | 3 | 0 faults, 0 hits | No pages, so there is nothing to simulate | PASS |
| F7 | FIFO | 1 2 3 | 0 | 0 faults, 0 hits | No frames, so the input is invalid and nothing runs | PASS |
| I1 | Input | examples/bad.txt | - | Error: 'x' is not a valid page number, exit code 1 | File contains a character that is not a digit | PASS |
| I2 | Input | examples/empty.txt | - | Error: no page numbers entered, exit code 1 | File has no page numbers | PASS |
| I3 | Input | examples/belady.txt | 3 | Runs normally, FIFO 9 faults, 3 hits | Same string as F3 | PASS |
| S1 | Frame-size | 1 2 3 4 1 2 5 1 2 3 4 5 | 1 to 6 | Faults 12, 12, 9, 10, 5, 5 | Rows 3 and 4 from F3 and F4; the other rows traced on paper | PASS |
