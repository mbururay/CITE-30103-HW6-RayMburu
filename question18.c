#include <stdio.h>

int main() {
    double num1, num2, result;
    char op;
    printf("Enter the first no operator then second no\n");

    scanf("%lf %c %lf", &num1, &op, &num2);

    switch (op) {
        case '+':
            result = num1 + num2;
            printf("%.2lf\n", result);
            break;
        case '-':
            result = num1 - num2;
            printf("%.2lf\n", result);
            break;
        case '*':
            result = num1 * num2;
            printf("%.2lf\n", result);
            break;
        case '/':
            result = num1 / num2;
            printf("%.2lf\n", result);
            break;
        default:
            printf("Invalid operator\n");
    }

    return 0;
}
