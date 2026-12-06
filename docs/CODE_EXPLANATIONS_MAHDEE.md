# Code Explanations (Mahdee Haque)

## input.cpp / input.h
- What it does: reads the frame count and the page reference string, from the
  keyboard or from a file.
- How it works: three functions, readFrameCount, readPagesFromKeyboard and
  readPagesFromFile. Both page functions use one helper that turns the text
  into numbers.
- How it handles bad input: the helper rejects letters, negative numbers,
  numbers that are too long, and empty input. The function prints an error
  such as "'x' is not a valid page number" and returns false, so main stops.

## fifo.cpp / fifo.h
- What it does: runFIFO takes a list of pages and a number of frames,
  simulates FIFO page replacement, and returns a Result.
- Data it keeps: frames is a vector of the pages currently in memory.
  order is a queue of the arrival order, and its front is the oldest page.
- On a hit: the page is already in frames, so hits goes up and the queue
  stays the same.
- On a fault with room: the page is added to both frames and order.
- On a fault when full: the victim is the front of the queue. It is removed
  from the queue, the new page takes its slot in frames, and the new page
  goes to the back of the queue.
- Why it returns a Result: printing is done by a separate function.
- OS concept: page replacement. When memory is full, FIFO evicts the page
  that has been in memory the longest.

## result.h
- What it does: defines two structs. Step holds one row of the step table:
  the page, the frames after it, whether it was a hit, and the victim
  (-1 if no page was evicted). Result holds the total faults, the total
  hits, and a list of Steps.
- Why the algorithms return it instead of printing: printing is done by a
  separate function, so the comparison table and tests can reuse the numbers.

## print.cpp / print.h
- What it does: printStepTable takes a Result and prints it. For each
  step it prints the page, the frames, HIT or FAULT, and the victim
  (- if none). At the end it prints the total faults and hits, and the
  hit ratio and fault ratio.
- How it works: it loops over the list of steps and prints one row for
  each. The ratios are the hits and the faults divided by the number of
  steps. It only prints and decides nothing, so it is separate from the
  algorithms.

## framesize.cpp / framesize.h
- What it does: printFrameSizeTable runs one algorithm with 1 to N frames
  and prints the number of faults for each, with one # per fault as a text chart.
- How it works: a loop goes through the frame counts. For each one it runs the
  algorithm fresh, prints the faults and the chart, and remembers the faults
  for the next row.
- What it shows about Belady's anomaly: if a row has more faults than the
  row before it, it prints a note. For FIFO, 4 frames (10) has more faults
  than 3 frames (9), so the note appears there.

## main.cpp
- What it does: reads the input, runs FIFO, LRU and Optimal on it, and prints
  the results.
- The order of the steps: it reads the pages (from a file if a file name is
  given, otherwise from the keyboard), then the frame count. It runs the three
  algorithms on the same input and prints each step table. Then it prints the
  comparison table and the frame-size tables for the three algorithms.
