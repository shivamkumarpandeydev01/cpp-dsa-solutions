# C++ Fundamentals & Gotchas

## Loop & Control Flow
- **Silent Empty Loop:** A trailing semicolon after a `for` loop (e.g., `for (i = 0; i < 10; i++);`) terminates the loop body immediately. The loop still increments `i` to `10`, and any statement on the next line executes only once afterward.

## Data Types & Overflow
- **32-bit Overflow in Factorials:** Standard `int` overflows starting at `13!`. Default to `long long` for factorial or cumulative product calculations (safe up to `20!`).

## Strings & Characters
- **O(1) Char-to-Int Conversion:** Subtracting `'0'` from a digit character (`s[i] - '0'`) converts it to its integer value directly using ASCII offsets without extra parsing overhead.

## Variable Scope
- **Global vs. Local:** Variables declared outside all functions have global scope and are accessible throughout the file; variables declared inside a function are strictly local to that block.