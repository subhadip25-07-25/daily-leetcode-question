# 1357. Apply Discount Every n Orders

**Difficulty:** Medium  
**Topics:** Design, Hash Table, Simulation

## Problem
Design a cashier system that applies a percentage discount to every `n`th customer. Each product has an ID and a price. For each customer, calculate the bill based on the requested products and quantities.

## Approach
- Store product prices in an `unordered_map` for average `O(1)` lookup by product ID.
- Maintain a customer counter.
- Calculate the bill by multiplying each product's price by its requested quantity.
- Whenever the customer count is divisible by `n`, apply the discount.

## Complexity
For a bill containing `k` distinct product entries:
- Time: `O(k)` average.
- Space: `O(p)`, where `p` is the number of products stored.

## Solution
See [1357-apply-discount-every-n-orders.cpp](./1357-apply-discount-every-n-orders.cpp).
