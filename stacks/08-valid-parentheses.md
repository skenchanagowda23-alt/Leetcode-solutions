## Problem: Valid Parentheses (Easy)
**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
I used a character array as a stack to store opening brackets (`(`, `{`, `[`) while scanning the string from left to right. When a closing bracket appears, I pop the top element from the stack and verify that it matches; at the end, the string is valid only if the stack is empty.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Returning `false` immediately when the string length is odd catches edge cases like `"]"` early, and freeing the dynamically allocated stack before every `return` prevents memory leaks.