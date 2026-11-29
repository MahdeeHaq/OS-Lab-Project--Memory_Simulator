&#x20;**Tie-Breaking Rules**

&#x20;**Memory Management Simulator**



&#x20;**1. Overview**

This document describes the tie-breaking rules used by the FIFO, LRU, and Optimal page replacement algorithms in the Memory Management Simulator.



&#x20;**2. FIFO (First In First Out)**

FIFO replaces the page that entered memory first.



* The page at the front of the FIFO queue is selected as the victim.
* If multiple pages are considered, the oldest loaded page is always replaced first.
* A page hit does not change the FIFO queue order.



&#x20;**3. LRU (Least Recently Used)**

LRU replaces the page that has not been used for the longest time.



* The algorithm tracks the last-used position of each page.
* If multiple pages have the same last-used position, the page appearing first in the frames vector is selected.
* The first matching position is retained during victim selection.



&#x20;**4. Optimal Page Replacement**

Optimal replaces the page whose next use is farthest in the future.



* A page that will not be used again is preferred for replacement.
* If multiple pages will not be used again, the page appearing first in the frames vector is selected.
* The first matching frame position is retained during victim selection.



&#x20;**5. Summary**



| Algorithm | Tie-Breaking Rule |

|---|---|

| FIFO | Replace the oldest loaded page. |

| LRU | Replace the first frame when last-used positions are equal. |

| Optimal | Replace the first frame among pages that will not be used again. |



&#x20;**6. Conclusion**

These rules ensure consistent and predictable victim selection when the algorithms encounter tie situations. The documentation reflects the current implementation of the project.

