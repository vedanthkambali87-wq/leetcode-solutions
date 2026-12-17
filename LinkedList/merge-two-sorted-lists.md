# Merge Two Sorted Lists

[Problem](https://leetcode.com/problems/merge-two-sorted-lists/)

## Approach
Use a dummy node and repeatedly attach the smaller head, then attach the remainder.

## Complexity
- Time: O(n+m)
- Space: O(1)

## Notes
Reuses existing nodes.

## Verification
LeetCode Accepted: 208/208 cases (user screenshot, Dec 17, 2026). [Accepted screenshot](../Screenshot%202026-12-17%20152236.png).

[Local test](merge-two-sorted-lists-test.cpp)
