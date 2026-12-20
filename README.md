# Login Attempt Limiter (C)-

A command-line C program that enforces a maximum number of login attempts before locking access, built as Day 2 of a 5-day C programming mini-project series.

## Features
- **Attempt Cap:** Limits login tries to a configurable maximum (default: `3`).
- **Remaining-Try Feedback:** Displays how many attempts are left after each failed entry.
- **Input Buffer Guard:** Clears invalid non-numeric input so `scanf` does not loop endlessly.
- **Lockout State:** Blocks further prompts and prints a lockout notice once attempts are exhausted.

## How to Compile and Run
1. **Compile:**
   ```bash
   gcc -Wall -Wextra -std=c11 login_limiter.c -o login_limiter
