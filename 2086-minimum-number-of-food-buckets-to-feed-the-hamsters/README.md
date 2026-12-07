# 2086. Minimum Number of Food Buckets to Feed the Hamsters

## Approach
Greedy traversal using a `while` loop. For each hamster:
- Prefer placing a bucket in the empty cell to its right and skip the positions handled by that placement.
- Otherwise, place a bucket in the empty cell to its left.
- If neither side has an available empty cell, return `-1`.

## Complexity
- Time: `O(n)`
- Auxiliary space: `O(1)`

## Solution
See [solution.cpp](./solution.cpp).
