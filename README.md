# PDG Day 04 AM

### Epitech — Daily Programming Exercises | Year 2

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Year](https://img.shields.io/badge/year-2025-blue?style=for-the-badge)
![Grade](https://img.shields.io/badge/grade-5%2F6_tests-brightgreen?style=for-the-badge)

This day focuses on pointers, memory allocation, and function pointers in C, covering the progression from basic pointer usage to generic array operations using void pointers and callbacks.

## Exercises

- **ex00 — Warm-up (`z.c`):** Prints `z` to stdout. Includes a helper `test` function that compares two integers and returns 0 or 1 based on which is larger.

- **ex01 — Multiplication and Division (`mul_div.c`):** Implements two variants of multiply/divide: `mul_div_long` stores results via separate output pointers, and `mul_div_short` overwrites both input pointers in place. Division by zero yields 42 in both variants.

- **ex02 — String Concatenation (`concat.c`):** `concat_strings` allocates a new buffer and concatenates two strings into it. `concat_struct` wraps the same logic around a `concat_t` struct holding both inputs and the result pointer.

- **ex03 — 1D to 2D Array Conversion (`array_1d_to_2d.c`):** Reshapes a flat integer array into a heap-allocated 2D array of given height and width. `array_2d_free` handles cleanup by freeing each row then the outer pointer array.

- **ex04 — Function Pointer Dispatch (`print.c`):** Defines four string-printing actions (normal, reverse, uppercase, print `42`). `do_action` stores them in a function pointer array and dispatches by an `action_t` enum value.

- **ex05 — Generic Array Utilities (`disp.c`, `sort.c`, `uniq.c`):** Three sets of paired functions: typed (`int`) and generic (`void *` + size + callback). `disp_array` iterates and calls a print callback per element. `sort_array` wraps `qsort` with a caller-supplied comparator. `uniq_array` sorts then counts unique elements using the comparator, returning the unique count.

## Build & Run

Each exercise has its own directory with a Makefile. To build a single exercise:

```bash
cd ex00   # or ex01, ex02, ..., ex05
make
```

To compile a single file manually without a Makefile (for library exercises):

```bash
gcc -std=gnu17 -Wall -Wextra -c ex01/mul_div.c -o mul_div.o
```

The `make` target builds the binary and removes object files automatically. Use `make fclean` to remove the binary as well, and `make re` to do a full rebuild.

---

Built as part of my Epitech curriculum (Promo 2028).
Check the rest of my projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau).
