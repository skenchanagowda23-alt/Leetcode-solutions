## Problem: Reverse String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
I used the two-pointer technique with `left` starting at `0` and `right` starting at `sSize - 1`. In each step, the characters at `left` and `right` are swapped and both pointers move inward until they meet, reversing the string in-place.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Single-character strings (`"A"`) and empty strings (`""`) safely skip the `while (left < right)` loop with no out-of-bounds access. When testing locally in C, pass `strlen(s)` rather than `sizeof(s)` so the null terminator `'\0'` is not included in the swap.