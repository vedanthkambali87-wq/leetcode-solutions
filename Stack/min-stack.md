# Min Stack

[Problem](https://leetcode.com/problems/min-stack/)

## Approach
Maintain a second stack storing the minimum at each depth.

## Complexity
- Time: O(1) per operation
- Space: O(n)

## Notes
Pop both stacks together; operations assume nonempty stack where required.

## Verification
LeetCode Accepted: 46/46 cases (user screenshot, Dec 17, 2026). [Accepted screenshot](../Screenshot%202026-12-17%20152419.png).

[Local test](min-stack-test.cpp)
