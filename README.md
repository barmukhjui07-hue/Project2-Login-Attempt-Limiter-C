# Login Attempt Limiter (C)-

A command-line C program that enforces a maximum number of login attempts before locking access, built as Day 2 of a 5-day C programming mini-project series.

## Features
- **Attempt Cap:** Limits login tries to a configurable maximum (default: `3`).
- **Remaining-Try Feedback:** Displays how many attempts are left after each failed entry.
- **Input Buffer Guard:** Clears invalid non-numeric input so `scanf` does not loop endlessly.
- **Lockout State:** Blocks further prompts and prints a lockout notice once attempts are exhausted.

HOW OUTPUT WILL LOOK-
  === Login Attempt Limiter ===
You have 3 attempts to enter the correct PIN.

Attempt 1 of 3 - Enter 4-digit PIN: 1111
Incorrect PIN. 2 attempt(s) remaining.

Attempt 2 of 3 - Enter 4-digit PIN: 9999
Incorrect PIN. 1 attempt(s) remaining.

Attempt 3 of 3 - Enter 4-digit PIN: 0000
Incorrect PIN. No attempts remaining.

Account locked after 3 failed attempts.

=== Login Attempt Limiter ===
You have 3 attempts to enter the correct PIN.

Attempt 1 of 3 - Enter 4-digit PIN: 2468
Access granted. Welcome!


## How to Compile and Run
1. **Compile:**
   ```bash
   gcc -Wall -Wextra -std=c11 login_limiter.c -o login_limiter
