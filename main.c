
#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    float cgpa;
};

int main() {
    int choice, operation, n, i, taskChoice, studentCount = 0;
    float num1, num2, result, grade, total, credit, totalCredit;
    char tasks[50][100];
    int completed[50] = {0};
    int taskCount = 0;
    struct Student students[50];

    while (1) {
        printf("\n===== TEAM TOOLKIT =====\n");
        printf("1. Basic Calculator\n");
        printf("2. Unit Converter\n");
        printf("3. GPA Calculator\n");
        printf("4. To-Do List\n");
        printf("5. Student Information Manager\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) break;

        if (choice == 1) {
            printf("\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
            scanf("%d", &operation);
            printf("Enter two numbers: ");
            scanf("%f %f", &num1, &num2);

            if (operation == 1) result = num1 + num2;
            else if (operation == 2) result = num1 - num2;
            else if (operation == 3) result = num1 * num2;
            else if (operation == 4 && num2 != 0) result = num1 / num2;
            else {
                printf("Invalid operation or division by zero.\n");
                continue;
            }
            printf("Result: %.2f\n", result);
        }

        else if (choice == 2) {
            printf("\n1. Kilometer to Meter\n2. Meter to Kilometer\n");
            printf("3. Celsius to Fahrenheit\n4. Fahrenheit to Celsius\n");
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
                printf("Enter grade point and credit: ");
                scanf("%f %f", &grade, &credit);
                total += grade * credit;
                totalCredit += credit;
            }

            if (totalCredit > 0) printf("GPA: %.2f\n", total / totalCredit);
            else printf("Invalid total credit.\n");
        }

        else if (choice == 4) {
            while (1) {
                printf("\n1. Add Task\n2. View Tasks\n3. Complete Task\n4. Delete Task\n0. Back\n");
                scanf("%d", &taskChoice);
                if (taskChoice == 0) break;

                if (taskChoice == 1 && taskCount < 50) {
                    printf("Enter task: ");
                    getchar();
                    fgets(tasks[taskCount], 100, stdin);
                    tasks[taskCount][strcspn(tasks[taskCount], "\n")] = '\0';
                    completed[taskCount++] = 0;
                    printf("Task added.\n");
                }
                else if (taskChoice == 2) {
                    for (i = 0; i < taskCount; i++)
                        printf("%d. %s [%s]\n", i + 1, tasks[i],
                               completed[i] ? "Completed" : "Pending");
                }
                else if (taskChoice == 3 || taskChoice == 4) {
                    printf("Enter task number: ");
                    scanf("%d", &n);
                    if (n >= 1 && n <= taskCount) {
                        if (taskChoice == 3) completed[n - 1] = 1;
                        else {
                            for (i = n - 1; i < taskCount - 1; i++) {
                                strcpy(tasks[i], tasks[i + 1]);
                                completed[i] = completed[i + 1];
                            }
                            taskCount--;
                        }
                        printf("Task updated.\n");
                    } else printf("Invalid task number.\n");
                }
                else printf("Invalid choice.\n");
            }
        }

        else if (choice == 5) {
            printf("\n1. Add Student\n2. View Students\n");
            printf("Enter choice: ");
            scanf("%d", &operation);

            if (operation == 1 && studentCount < 50) {
                printf("Enter student ID: ");
                scanf("%d", &students[studentCount].id);
                printf("Enter student name: ");
                getchar();
                fgets(students[studentCount].name, 50, stdin);
                students[studentCount].name[strcspn(students[studentCount].name, "\n")] = '\0';
                printf("Enter CGPA: ");
                scanf("%f", &students[studentCount].cgpa);
                studentCount++;
                printf("Student added.\n");
            }
            else if (operation == 2) {
                for (i = 0; i < studentCount; i++)
                    printf("ID: %d | Name: %s | CGPA: %.2f\n",
                           students[i].id, students[i].name, students[i].cgpa);
                if (studentCount == 0) printf("No students found.\n");
            }
            else printf("Invalid choice or student list full.\n");
        }

        else printf("Invalid choice.\n");
    }

    return 0;
}
