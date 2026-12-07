## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
I used nested loops to check every pair of elements in the array until their sum matches the target. Once found, their indices are stored in a dynamically allocated array of size 2 and returned.

### Complexity
- Time: O(n^2)
- Space: O(1)

### Notes
Starting the inner loop at `i + 1` prevents using the same index twice on duplicate values like `[3, 3]`.