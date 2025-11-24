#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int user, computer;

    // Seed random number generator
    srand(time(0));

    printf("=== Rock Paper Scissors Game ===\n");
    printf("Enter your choice:\n");
    printf("1. Rock\n2. Paper\n3. Scissors\n");
    printf("Your choice: ");
    scanf("%d", &user);

    // Computer choice (1 to 3)
    computer = (rand() % 3) + 1;

    printf("You chose: %d\n", user);
    printf("Computer chose: %d\n", computer);

    // Game rules
    if (user == computer) {
        printf("Result: It's a Draw!\n");
    }
    else if ((user == 1 && computer == 3) ||
             (user == 2 && computer == 1) ||
             (user == 3 && computer == 2)) {
        printf("Result: You Win!\n");
    }
    else {
        printf("Result: Computer Wins!\n");
    }

    return 0;
}
