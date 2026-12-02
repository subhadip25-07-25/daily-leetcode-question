# 1202. Smallest String With Swaps

**Difficulty:** Medium  
**Topics:** String, Depth-First Search, Breadth-First Search, Union Find

## Problem

You are given a string `s` and an array of index pairs `pairs`, where each pair `[a, b]` indicates that you can swap the characters at indices `a` and `b` any number of times.

Return the lexicographically smallest string that can be obtained after performing the allowed swaps.

## Approach: Disjoint Set Union (DSU)

1. Union the two indices from every pair.
2. Group all indices by their ultimate DSU parent.
3. Characters at indices in the same connected component can be rearranged freely.
4. Sort the characters in each component and place them back at the component's original indices.
5. If all indices belong to one component, sort the entire string directly.

## Complexity

- **Time:** `O(n log n + m α(n))`, where `n` is the string length and `m` is the number of pairs.
- **Space:** `O(n)` for DSU and component groups.

## Solution

See [1202-smallest-string-with-swaps.cpp](./1202-smallest-string-with-swaps.cpp).
