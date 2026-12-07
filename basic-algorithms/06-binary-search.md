## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
I used iterative binary search with `left` and `right` pointers to take advantage of the sorted input array. On each iteration, the middle element is compared with `target` to discard half of the remaining search range until the target is found or the range becomes empty.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Using `left + (right - left) / 2` prevents integer overflow compared to `(left + right) / 2`, and checking `left <= right` handles single-element arrays and missing targets cleanly by returning `-1`.