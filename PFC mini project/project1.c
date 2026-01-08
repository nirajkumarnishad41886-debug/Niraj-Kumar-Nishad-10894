#include <stdio.h>

int main() {
    int correctPassword = 1234;
    int enteredPassword;
    int attempts = 3;

    printf("===== PASSWORD LOCK SYSTEM =====\n");

    while (attempts > 0) {
        printf("\nEnter Password: ");
        scanf("%d", &enteredPassword);

        if (enteredPassword == correctPassword) {
            printf("\n Login Successful! Access Granted.\n");
            return 0;
        } else {
            attempts--;
            printf("\n❌ Incorrect Password.");
            printf("\nAttempts Remaining: %d\n", attempts);
        }
    }

    printf("\n Account Locked! Too many failed login attempts.\n");
    return 0;
}
