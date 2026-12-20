#include <stdio.h>

int main(void) {
    const int correct_pin = 2468;
    const int max_attempts = 3;
    int entered_pin = 0;
    int attempts_used = 0;
    int authenticated = 0;

    printf("=== Login Attempt Limiter ===\n");
    printf("You have %d attempts to enter the correct PIN.\n\n", max_attempts);

    while (attempts_used < max_attempts) {
        int remaining_before = max_attempts - attempts_used;

        printf("Attempt %d of %d - Enter 4-digit PIN: ", attempts_used + 1, max_attempts);
        if (scanf("%d", &entered_pin) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* clear invalid non-numeric input */
            }
            attempts_used++;
            printf("Invalid input. ");
        } else if (entered_pin == correct_pin) {
            authenticated = 1;
            break;
        } else {
            attempts_used++;
            printf("Incorrect PIN. ");
        }

        if (attempts_used < max_attempts) {
            printf("%d attempt(s) remaining.\n\n", max_attempts - attempts_used);
        } else {
            printf("No attempts remaining.\n\n");
        }
        (void)remaining_before;
    }

    if (authenticated) {
        printf("Access granted. Your Welcome!\n");
    } else {
        printf("Account locked after %d failed attempts.\n", max_attempts);
    }

    return 0;
}
