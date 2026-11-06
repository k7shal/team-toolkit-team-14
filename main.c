
#include <stdio.h>

int main() {
    int choice;
    float num1, num2, result;

    while (1) {
        printf("\n===== TEAM TOOLKIT =====\n");
        printf("1. Basic Calculator\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            break;
        }

        if (choice == 1) {
            printf("\n1. Addition\n");
            printf("2. Subtraction\n");
            printf("3. Multiplication\n");
            printf("4. Division\n");
            printf("Enter operation: ");
            scanf("%d", &choice);

            printf("Enter two numbers: ");
            scanf("%f %f", &num1, &num2);

            if (choice == 1) {
                result = num1 + num2;
            }
            else if (choice == 2) {
                result = num1 - num2;
            }
            else if (choice == 3) {
                result = num1 * num2;
            }
            else if (choice == 4) {
                if (num2 == 0) {
                    printf("Cannot divide by zero.\n");
                    continue;
                }
                result = num1 / num2;
            }
            else {
                printf("Invalid operation.\n");
                continue;
            }

            printf("Result: %.2f\n", result);
        }
        else {
            printf("Invalid choice.\n");
        }
    }

    return 0;
}
