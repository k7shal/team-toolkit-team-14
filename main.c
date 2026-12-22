
#include <stdio.h>
#include <string.h>

int main() {
    int choice, operation, n, i, taskChoice;
    float num1, num2, result, grade, total, credit, totalCredit;
    char tasks[50][100];
    int completed[50] = {0};
    int taskCount = 0;

    while (1) {
        printf("\n===== TEAM TOOLKIT =====\n");
        printf("1. Basic Calculator\n");
        printf("2. Unit Converter\n");
        printf("3. GPA Calculator\n");
        printf("4. To-Do List\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) break;

        if (choice == 1) {
            printf("\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
            printf("Enter operation: ");
            scanf("%d", &operation);
            printf("Enter two numbers: ");
            scanf("%f %f", &num1, &num2);

            if (operation == 1) result = num1 + num2;
            else if (operation == 2) result = num1 - num2;
            else if (operation == 3) result = num1 * num2;
            else if (operation == 4) {
                if (num2 == 0) {
                    printf("Cannot divide by zero.\n");
                    continue;
                }
                result = num1 / num2;
            } else {
                printf("Invalid operation.\n");
                continue;
            }
            printf("Result: %.2f\n", result);
        }

        else if (choice == 2) {
            printf("\n1. Kilometer to Meter\n2. Meter to Kilometer\n");
            printf("3. Celsius to Fahrenheit\n4. Fahrenheit to Celsius\n");
            printf("Enter conversion: ");
            scanf("%d", &operation);
            printf("Enter value: ");
            scanf("%f", &num1);

            if (operation == 1) result = num1 * 1000;
            else if (operation == 2) result = num1 / 1000;
            else if (operation == 3) result = (num1 * 9 / 5) + 32;
            else if (operation == 4) result = (num1 - 32) * 5 / 9;
            else {
                printf("Invalid conversion.\n");
                continue;
            }
            printf("Result: %.2f\n", result);
        }

        else if (choice == 3) {
            total = 0;
            totalCredit = 0;

            printf("Enter number of courses: ");
            scanf("%d", &n);

            for (i = 0; i < n; i++) {
                printf("Enter grade point and credit for course %d: ", i + 1);
                scanf("%f %f", &grade, &credit);
                total += grade * credit;
                totalCredit += credit;
            }

            if (totalCredit > 0)
                printf("GPA: %.2f\n", total / totalCredit);
            else
                printf("Invalid total credit.\n");
        }

        else if (choice == 4) {
            while (1) {
                printf("\n===== TO-DO LIST =====\n");
                printf("1. Add Task\n2. View Tasks\n3. Complete Task\n4. Delete Task\n0. Back\n");
                printf("Enter choice: ");
                scanf("%d", &taskChoice);

                if (taskChoice == 0) break;

                if (taskChoice == 1) {
                    if (taskCount >= 50) {
                        printf("Task list is full.\n");
                        continue;
                    }
                    printf("Enter task: ");
                    getchar();
                    fgets(tasks[taskCount], 100, stdin);
                    tasks[taskCount][strcspn(tasks[taskCount], "\n")] = '\0';
                    completed[taskCount] = 0;
                    taskCount++;
                    printf("Task added.\n");
                }

                else if (taskChoice == 2) {
                    if (taskCount == 0) printf("No tasks available.\n");
                    for (i = 0; i < taskCount; i++)
                        printf("%d. %s [%s]\n", i + 1, tasks[i],
                               completed[i] ? "Completed" : "Pending");
                }

                else if (taskChoice == 3) {
                    printf("Enter task number: ");
                    scanf("%d", &n);
                    if (n >= 1 && n <= taskCount) {
                        completed[n - 1] = 1;
                        printf("Task completed.\n");
                    } else printf("Invalid task number.\n");
                }

                else if (taskChoice == 4) {
                    printf("Enter task number: ");
                    scanf("%d", &n);
                    if (n >= 1 && n <= taskCount) {
                        for (i = n - 1; i < taskCount - 1; i++) {
                            strcpy(tasks[i], tasks[i + 1]);
                            completed[i] = completed[i + 1];
                        }
                        taskCount--;
                        printf("Task deleted.\n");
                    } else printf("Invalid task number.\n");
                }

                else printf("Invalid choice.\n");
            }
        }

        else {
            printf("Invalid choice.\n");
        }
    }

    return 0;
}
