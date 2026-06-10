#include <stdio.h>

int main() {
    float num1, num2;
    int choice;

    printf("=== Basic Calculator ===\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);

    switch(choice) {
        case 1:
            printf("Result = %.2f\n", num1 + num2);
            break;
        case 2:
            printf("Result = %.2f\n", num1 - num2);
            break;
        case 3:
            printf("Result = %.2f\n", num1 * num2);
            break;
        case 4:
            if(num2 == 0)
                printf("Error! Division by zero.\n");
            else
                printf("Result = %.2f\n", num1 / num2);
            break;
        default:
            printf("Invalid choice! Please enter 1-4.\n");
    }

    return 0;
}
