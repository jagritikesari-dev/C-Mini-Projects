#include <stdio.h>

int main() {
    char operator = '\0';
    float A = 0.0f, B = 0.0f;
    float result = 0.0f;
    printf("Enter the numbers: ");
    scanf("%f%f", &A, &B);
    printf("Enter the operator (+, -, *, /): ");
    scanf(" %c", &operator);
    
    switch(operator) {
        case '+':
            result = A + B;
            break;
        case '-':
            result = A - B;
            break;
        case '*':
            result = A * B;
            break;
        case '/':
            if (B == 0) {
                printf("You cannot divide by zero!/n");
            }
            else {
                result = A / B;
            }
            break;
        default:
            printf("Invalid operator!");
            break;
    }
    printf("The result is: %.2f", result);
    return 0;
}
