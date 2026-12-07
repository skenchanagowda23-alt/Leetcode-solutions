## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
First, I check if `s` and `t` have equal lengths and return `false` immediately if they do not. Then, I use a 26-element frequency array to increment character counts for `s` and decrement them for `t` in a single pass. Finally, I verify that all 26 counts are `0`, confirming both strings have the exact same character frequencies.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Checking `strlen(s) != strlen(t)` up front handles different-length edge cases (like `"a"` and `"ab"`) safely before indexing into `t`. While a fixed array of size 26 works in constant space for lowercase English letters, Unicode inputs would require sorting or a hash map.