
#include <stdio.h>

int main() {
    int answer, score = 0;
    char playAgain;

    do {
        score = 0;

        printf("\n===== TEAM TOOLKIT: QUIZ GAME =====\n");

        printf("\n1. Which language is used for system programming?\n");
        printf("A. HTML\nB. C\nC. CSS\nD. SQL\n");
        printf("Your answer (1-4): ");
        scanf("%d", &answer);
        if (answer == 2) score++;

        printf("\n2. Which symbol ends a C statement?\n");
        printf("1. :\n2. ,\n3. ;\n4. .\n");
        printf("Your answer (1-4): ");
        scanf("%d", &answer);
        if (answer == 3) score++;

        printf("\n3. Which function displays output in C?\n");
        printf("1. scanf()\n2. printf()\n3. main()\n4. return()\n");
        printf("Your answer (1-4): ");
        scanf("%d", &answer);
        if (answer == 2) score++;

        printf("\n4. Which data type stores whole numbers?\n");
        printf("1. int\n2. float\n3. char\n4. double\n");
        printf("Your answer (1-4): ");
        scanf("%d", &answer);
        if (answer == 1) score++;

        printf("\n5. Which header file is used for printf()?\n");
        printf("1. string.h\n2. math.h\n3. stdio.h\n4. stdlib.h\n");
        printf("Your answer (1-4): ");
        scanf("%d", &answer);
        if (answer == 3) score++;

        printf("\nYour final score: %d/5\n", score);

        if (score == 5)
            printf("Excellent! Perfect score!\n");
        else if (score >= 3)
            printf("Good job! Keep practicing.\n");
        else
            printf("Keep learning and try again!\n");

        printf("\nPlay again? (y/n): ");
        scanf(" %c", &playAgain);

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("\nThanks for playing!\n");

    return 0;
}
