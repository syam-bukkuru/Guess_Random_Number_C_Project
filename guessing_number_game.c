#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int random, guess, count;
    char playAgain;

    srand(time(NULL)); // Seed the random number generator

    do {
        random = rand() % 100 + 1;  // Random number between 1 and 100
        count = 0;

        printf("\n======================================\n");
        printf("🎯 Welcome to the Number Guessing Game!\n");
        printf("======================================\n");
        printf("I have chosen a number between 1 and 100.\n");
        printf("Try to guess it!\n");

        do {
            printf("\nEnter your guess: ");
            scanf("%d", &guess);
            count++;

            if (guess < random) {
                printf(" Try a larger number!");
            } else if (guess > random) {
                printf(" Try a smaller number!");
            } else {
                printf("\n Congratulations! You guessed it in %d attempts!\n", count);
            }

        } while (guess != random);

        printf("\nDo you want to play again? (y/n): ");
        scanf(" %c", &playAgain);

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("\nThanks for playing! Goodbye \n");
    printf("\nDeveloped by Bukkuru Syam.");
    return 0;
}
