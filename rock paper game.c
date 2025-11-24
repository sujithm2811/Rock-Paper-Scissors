#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int user, computer;

    // 1 = Rock, 2 = Paper, 3 = Scissors
    printf("Rock Paper Scissors Game\n");
    printf("1. Rock\n2. Paper\n3. Scissors\n");
    scanf("%d", &user);
    printf("Enter your choice: %d-",user);
    if (user == 1) printf("(Rock)\n");
    else if (user == 2) printf("(Paper)\n");
    else printf("(Scissors)\n");

    if (user < 1 || user > 3) {
        printf("\nInvalid choice!");
        return 0;
    }

    // Generate random number for computer

    srand(time(0));
    computer = rand() % 3 + 1;
    printf("Computer chose   : %d-",computer);
    if (computer == 1) printf("(Rock)\n");
    else if (computer == 2) printf("(Paper)\n");
    else printf("(Scissors)\n");

    // Game logic
    if (user == computer) {
        printf("It's a Tie!\n");
    }
    else if ((user == 1 && computer == 3) ||
             (user == 2 && computer == 1) ||
             (user == 3 && computer == 2)) {
        printf("You Win!\n");
    }
    else {
        printf("Computer Wins!\n");
    }

    return 0;
}
