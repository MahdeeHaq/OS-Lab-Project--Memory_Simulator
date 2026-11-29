# Tie-Breaking Rules

## Memory Management Simulator

### 1. Overview

This document describes the tie-breaking behavior of the FIFO, LRU, and Optimal page replacement algorithms in the Memory Management Simulator.

### 2. FIFO (First In First Out)

FIFO replaces the page that entered memory first.

- Each page has a unique arrival position.
- Therefore, FIFO does not have a tie when selecting a victim.
- The page at the front of the FIFO queue is always replaced first.

### 3. LRU (Least Recently Used)

LRU replaces the page that has not been used for the longest time.

- The algorithm tracks the last-used position of each page.
- Each resident page has a unique last-used position.
- Therefore, LRU does not have a tie when selecting a victim.

### 4. Optimal Page Replacement

Optimal replaces the page whose next use is farthest in the future.

- A page that will not be used again is preferred for replacement.
- A tie can occur when multiple pages will not be used again.
- If this happens, the page appearing first in the frames vector is selected as the victim.

### 5. Summary

| Algorithm | Tie Behavior |
|---|---|
| FIFO | No tie; arrival positions are unique. |
| LRU | No tie; last-used positions are unique. |
| Optimal | A tie can occur when multiple pages will not be used again. The first matching frame is selected. |

### 6. Conclusion

FIFO and LRU have unique ordering information for victim selection, so they do not require tie-breaking. Optimal may encounter a tie when multiple pages have no future reference. The current implementation resolves this by selecting the first matching page in the frames vector.