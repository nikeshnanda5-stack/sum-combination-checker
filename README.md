# sum combination checker

A small C++ program that "cracks" a vector by testing every pair of elements to find the ones that add up to a target sum. Every attempt is printed, to give it a hacker-style scan log.

## How it works

1. The vector is fixed as `{1,2,3,4,5,6,7,8,9,0}`.
2. You enter a target number.
3. Two nested loops try each pair once (`j` starts at `i + 1`).
4. Each pair is reported as a valid or invalid combination.

## Run it

```bash
g++ -std=c++11 sum combination checker.cpp -o sum combination checker
./pair_breaker
```

## Sample output (shortened)

```
enter the number:10
 invalid combination:1,2
...
valid combination:1,9
...
valid combination:2,8
...
```

For a target of 10, the valid pairs are `1,9`, `2,8`, `3,7` and `4,6`.

## Complexity

- Time: O(n²), because it checks every pair
- Extra space: O(1)

## What I practised

Vectors, nested loops, staying within bounds and the idea behind the Two Sum problem.
