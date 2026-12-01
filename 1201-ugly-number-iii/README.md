# 1201. Ugly Number III

**Difficulty:** Medium  
**Topics:** Math, Binary Search, Inclusion-Exclusion, Number Theory

## Problem
Given four integers `n`, `a`, `b`, and `c`, return the `n`th positive integer that is divisible by at least one of `a`, `b`, or `c`.

## Approach: Binary Search + Inclusion-Exclusion

Define `count(x)` as the number of positive integers up to `x` divisible by at least one of `a`, `b`, or `c`.

Using inclusion-exclusion:

```
count(x) = x/a + x/b + x/c
           - x/lcm(a,b) - x/lcm(a,c) - x/lcm(b,c)
           + x/lcm(a,b,c)
```

Binary search for the smallest `x` for which `count(x) >= n`.

## Complexity
- Time: `O(log M)` where `M` is the search upper bound (constant number of GCD/LCM operations per iteration).
- Space: `O(1)`.

## Solution
See [1201-ugly-number-iii.cpp](./1201-ugly-number-iii.cpp).
