#include <stdio.h>

int main() {
    int secret = 34;
    int guess;

    printf("Let's play a game!!\n");
    printf("Guess the number (1-100): ");

    while (scanf("%d", &guess) == 1) {
        if (guess < secret) {
            printf("Too low!!\nGuess again: ");
        } else if (guess > secret) {
            printf("Too high!!\nGuess again: ");
        } else {
            printf("You got it!!\nWINNER WINNER CHICKEN DINNER\n");
            break;
        }
    }

    return 0;
}
