# 42. Trapping Rain Water

**LeetCode:** https://leetcode.com/problems/trapping-rain-water/

## Approach: Two Pointers

Maintain pointers at both ends of the elevation array and track the highest wall seen from each side (\`leftMax\` and \`rightMax\`).

At each step, process the side with the smaller current height:

- If the left height is smaller or equal, the water above that position is determined by \`leftMax\`.
- Otherwise, the water above the right position is determined by \`rightMax\`.

Move the processed pointer inward and add any trapped water to the answer. This works because the opposite side is at least as tall as the side being processed, so the corresponding side maximum is sufficient to determine the water level.

## Complexity

- **Time:** O(n) — each pointer moves inward at most n times.
- **Auxiliary space:** O(1) — only a fixed number of variables are used.

## Example

\`\`\`text
Input:  height = [0,1,0,2,1,0,1,3,2,1,2,1]
Output: 6
\`\`\`
