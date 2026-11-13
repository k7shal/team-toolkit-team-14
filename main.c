
#include <stdio.h>

int main() {
    int choice, operation;
    float num1, num2, result;

    while (1) {
        printf("\n===== TEAM TOOLKIT =====\n");
        printf("1. Basic Calculator\n");
        printf("2. Unit Converter\n");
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
            scanf("%d", &operation);

            printf("Enter two numbers: ");
            scanf("%f %f", &num1, &num2);

            if (operation == 1) {
                result = num1 + num2;
            }
            else if (operation == 2) {
                result = num1 - num2;
            }
            else if (operation == 3) {
                result = num1 * num2;
            }
            else if (operation == 4) {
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
        else if (choice == 2) {
            printf("\n1. Kilometer to Meter\n");
            printf("2. Meter to Kilometer\n");
            printf("3. Celsius to Fahrenheit\n");
            printf("4. Fahrenheit to Celsius\n");
            printf("Enter conversion: ");
            scanf("%d", &operation);

            printf("Enter value: ");
            scanf("%f", &num1);

            if (operation == 1) {
                result = num1 * 1000;
            }
            else if (operation == 2) {
                result = num1 / 1000;
            }
            else if (operation == 3) {
                result = (num1 * 9 / 5) + 32;
            }
            else if (operation == 4) {
                result = (num1 - 32) * 5 / 9;
            }
            else {
                printf("Invalid conversion.\n");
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
