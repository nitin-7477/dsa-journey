# Solid Square (5×5)

| Field | Value |
|-------|-------|
| **Question Name** | Solid Square Pattern |
| **Platform** | Practice |
| **Difficulty** | Easy |
| **Topic** | Patterns, Nested Loops |
| **Revision Date** | — |

---

## Problem Statement

Print a solid square of stars (`*`) with **5 rows** and **5 stars** in each row.

## Expected Output

```
*****
*****
*****
*****
*****
```

## Approach

1. Run an **outer loop** for rows (`i = 0` to `4`, or `1` to `5`).
2. Run an **inner loop** for columns (`j = 0` to `4`).
3. Print `*` in the inner loop **without** a newline.
4. After the inner loop finishes, print a **newline** to move to the next row.

```
for each row (5 times):
    for each column (5 times):
        print *
    print newline
```

## Time Complexity

**O(n²)** — For an `n × n` square, we print `n × n` stars. Here `n = 5`, so 25 operations.

## Space Complexity

**O(1)** — Only loop counters are used; output goes to stdout (not stored).

## Key Learning

- **Outer loop = rows**, **inner loop = columns**
- Print stars on the same line; newline only after each row completes
- This is the base pattern — most star problems extend from here

## Mistakes

- Using `cout << endl` inside the inner loop → stars appear one per line
- Forgetting the newline after the inner loop → everything on one line
- Off-by-one errors with loop bounds (`i < n` vs `i <= n`)

## Solution

See [`solution.cpp`](solution.cpp)

**Compile & run:**
```bash
g++ -o solution solution.cpp && ./solution
```

## My Notes

<!-- Add your personal notes here after you solve it -->
