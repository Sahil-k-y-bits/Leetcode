# 44. Wildcard Matching

## Approach: Dynamic Programming (Space Optimized)

Use a one-dimensional DP array where `dp[j]` indicates whether the
processed prefix of the input string matches the first `j` characters
of the pattern.

- A literal character matches only itself.
- `?` matches exactly one character.
- `*` matches either an empty sequence (`dp[j - 1]`) or one additional
  character (`dp[j]` from the previous input row).

Initialize the empty-input row so that only a prefix consisting entirely
of `*` characters can match an empty string. Update the DP array in
place while retaining the previous diagonal value.

## Complexity

Let `m = s.size()` and `n = p.size()`.

- **Time:** `O(m × n)`
- **Auxiliary space:** `O(n)`

## LeetCode

[Problem 44 — Wildcard Matching](https://leetcode.com/problems/wildcard-matching/)
