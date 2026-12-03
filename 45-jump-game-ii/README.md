# 45. Jump Game II

## Approach: Greedy (BFS-level boundaries)

Treat all indices reachable with the current number of jumps as one level.

- `currentEnd` is the farthest index reachable using the current number of jumps.
- `farthest` tracks the farthest index reachable from any position scanned in this level.
- When the scan reaches `currentEnd`, one more jump is required and the next level ends at `farthest`.
- The final index does not need to be processed because the goal is already reached.

LeetCode guarantees that the last index is reachable.

## Complexity

- **Time:** O(n), each index is scanned once.
- **Auxiliary space:** O(1).

## C++ standard

C++17. The solution uses the LeetCode-compatible `class Solution` interface.
