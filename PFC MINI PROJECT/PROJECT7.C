#include <stdio.h>


int isPrime(int num) {
    if (num <= 1)
        return 0;

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int number, choice;
    int score = 0;
    int rounds = 5;

   
    printf("     MATH PUZZLE GAME \n");
    printf("        (Prime Guess)\n");
   
    for (int i = 1; i <= rounds; i++) {
        printf("\nRound %d\n", i);
        printf("Enter a number: ");
        scanf("%d", &number);

        printf("\nGuess the property:\n");
        printf("1. Prime\n");
        printf("2. Even\n");
        printf("3. Odd\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice < 1 || choice > 3) {
            printf("Invalid choice! No points awarded.\n");
            continue;
        }

       
        if (choice == 1) {
            if (isPrime(number)) {
                printf("Correct! It is a Prime number.\n");
                score += 10;
            } else {
                printf("Wrong! Hint: Prime numbers have only 2 factors.\n");
            }
        }
        
        else if (choice == 2) {
            if (number % 2 == 0) {
                printf(" Correct! It is an Even number.\n");
                score += 10;
            } else {
                printf(" Wrong! Hint: Even numbers are divisible by 2.\n");
            }
        }
        
        else if (choice == 3) {
            if (number % 2 != 0) {
                printf(" Correct! It is an Odd number.\n");
                score += 10;
            } else {
                printf(" Wrong! Hint: Odd numbers are not divisible by 2.\n");
            }
        }

        printf("Current Score: %d\n", score);
    }

   
    printf("GAME OVER\n");
    printf("Final Score: %d\n", score);

    if (score >= 40)
        printf(" Excellent Performance!\n");
    else if (score >= 20)
        printf(" Good Job! Keep Practicing.\n");
    else
        printf(" Try Again! Practice Number Theory.\n");

    
    return 0;
}
