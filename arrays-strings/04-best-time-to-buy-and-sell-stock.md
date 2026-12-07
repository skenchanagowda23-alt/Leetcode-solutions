## Problem: Best Time to Buy and Sell Stock (Easy)
**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
I used a single-pass greedy approach that tracks the minimum stock price seen so far (`minPrice`) while scanning through the `prices` array. For each day, I either update `minPrice` if a lower price appears or calculate the current profit (`prices[i] - minPrice`) and update `maxProf`.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Handling edge cases like `pricesSize <= 1` or strictly decreasing prices ensures the function returns `0` instead of a negative profit.