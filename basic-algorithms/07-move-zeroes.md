## Problem: Move Zeroes (Easy)
**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I used a two-pointer in-place approach with a write pointer `pos` starting at `0`. As the loop scans through the array, every non-zero element is swapped with `nums[pos]` and `pos` is incremented, which keeps the relative order of non-zero elements while pushing all zeroes to the end.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Edge cases like a single-element array `[0]` or an array with all zeroes are handled cleanly without extra bounds checks. An alternative approach is shifting non-zero values forward first and filling the remaining indices with `0`, which avoids extra swaps when there are few zeroes.