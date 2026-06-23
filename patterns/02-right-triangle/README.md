# Right Triangle Pattern

| Field | Value |
|-------|-------|
| **Question Name** | Right Triangle Pattern |
| **Platform** | Practice |
| **Difficulty** | Easy |
| **Topic** | Patterns, Nested Loops |
| **Revision Date** | — |

---

## Problem Statement

Print a right-angled triangle of stars (`*`) with **5 rows**, where row `i` contains exactly `i` stars (left-aligned).

## Expected Output

```
*
**
***
****
*****
```

## Approach

1. Run an **outer loop** for rows (`i = 1` to `5`).
2. Run an **inner loop** that runs **`i` times** (not `n` times like the solid square).
3. Print `*` in the inner loop without a newline.
4. After the inner loop, print a newline.

```
for i = 1 to n:
    for j = 1 to i:
        print *
    print newline
```

**Key difference from Pattern 1:** Inner loop count depends on the **row number**, not a fixed `n`.

## Time Complexity

**O(n²)** — Row `i` prints `i` stars. Total stars = 1 + 2 + … + n = n(n+1)/2.

## Space Complexity

**O(1)** — Only loop counters are used.

## Key Learning

- Inner loop bound can be **variable** (`i` or `i + 1`) instead of fixed `n`
- Row number often controls how many stars/columns to print
- `for (int j = 0; j <= i; j++)` vs `for (int j = 0; j < i; j++)` — watch off-by-one

## Mistakes

- Using inner loop `n` times on every row → solid square instead of triangle
- Starting outer loop at `0` but inner at `i` without adjusting bounds
- Putting `endl` inside the inner loop

## Solution

See [`solution.cpp`](solution.cpp)

**Compile & run:**
```bash
g++ -o solution solution.cpp && ./solution
```

## My Notes

<!-- Add your personal notes here after you solve it -->
