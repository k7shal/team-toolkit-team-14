#include <stdio.h>

int main() {
    int a = 10, b = 5;

    // Deliberate bug: subtraction instead of addition
    int result = a - b;

    printf("Sum: %d\n", result);

    return 0;
}