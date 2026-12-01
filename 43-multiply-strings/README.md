# 43. Multiply Strings

**LeetCode:** [43 — Multiply Strings](https://leetcode.com/problems/multiply-strings/)

## Approach: Grade-school multiplication

- Return `"0"` immediately if either input is zero.
- Allocate an integer array of length `n + m), which is sufficient for the product.
- Multiply digits from right to left. Add each digit product to its result position, write the ones digit, and carry the tens digit into the preceding position.
- Skip leading zeroes and convert the remaining digits to a string.

The implementation performs multiplication directly on digit characters and does not convert either input to a built-in numeric type.

## Complexity

Let `n` and `m` be the lengths of the two input strings.

- **Time:** `O(n × m)` — each digit of the first number is multiplied by each digit of the second.
- **Auxiliary space:** `O(n + m)` — the result digit array requires at most `n + m` positions.
