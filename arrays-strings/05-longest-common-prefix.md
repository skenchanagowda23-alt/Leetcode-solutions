## Problem: Longest Common Prefix (Easy)
**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
I used horizontal scanning starting with `prefixLen` set to the length of the first string `strs[0]`. For each remaining string, I compare characters from index `0` up to `prefixLen` and shrink `prefixLen` to the first mismatch index, stopping early if it reaches `0`. Finally, I allocate a null-terminated string of size `prefixLen + 1` and copy the common prefix into it.

### Complexity
- Time: O(n * m) — where `n` is the number of strings and `m` is the length of the shortest common prefix checked (worst case O(S), total characters across all strings).
- Space: O(m) — for the dynamically allocated output string (O(1) extra workspace).

### Notes
Handling `strsSize == 0` prevents out-of-bounds access on empty input, and allocating `res` with `malloc` instead of modifying `strs[0]` in place avoids crashes on read-only string literals during local C testing.