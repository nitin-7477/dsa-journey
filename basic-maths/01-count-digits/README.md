# Count Digits in a Number

| Field | Value |
|-------|-------|
| **Question Name** | Count Digits in a Number |
| **Platform** | Practice |
| **Difficulty** | Easy |
| **Topic** | Basic Maths |
| **Revision Date** | — |

---

## Problem Statement

Given an integer `N`, return the number of digits in `N`.

## Examples

| Input | Output | Explanation |
|-------|--------|-------------|
| `329` | `3` | 3 digits |
| `83948` | `5` | 5 digits |
| `0` | `1` | Zero has 1 digit |
| `-123` | `3` | Count digits, ignore sign |

## Brute Force Approach

Repeatedly divide `N` by 10 until it becomes 0. Count how many divisions it took.

1. Handle edge case: if `N == 0`, return `1`.
2. Take absolute value for negative numbers.
3. While `N > 0`: divide by 10, increment count.
4. Return count.

```
count = 0
while N > 0:
    N = N / 10
    count++
return count
```

**Time Complexity:** O(log₁₀ N) — number of digits in N  
**Space Complexity:** O(1)

## Optimal Approach

Use logarithms: number of digits = `floor(log10(N)) + 1`.

1. Handle edge case: if `N == 0`, return `1`.
2. Return `(int)log10(abs(N)) + 1`.

**Time Complexity:** O(1)  
**Space Complexity:** O(1)

> Note: Log approach is constant time but has floating-point edge cases for very large numbers. The iterative division method is more reliable in interviews.

## Key Learning

- Dividing by 10 removes the last digit → classic digit-stripping technique
- `log10(N) + 1` gives digit count in one step
- Always handle `N = 0` separately (log of 0 is undefined)

## Mistakes

- Forgetting `N = 0` → infinite loop or wrong answer
- Not using `abs()` for negative numbers
- Using `log10` without `#include <cmath>`

## Solution

See [`solution.cpp`](solution.cpp)

**Compile & run:**
```bash
g++ -o solution solution.cpp && ./solution
```

## My Notes

<!-- Add your personal notes here after you solve it -->
