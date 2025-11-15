#include <stdio.h>

int main() {
    int a = 7, b = 3;
    int intResult;
    double floatResult;

    intResult = a / b;
    printf("Integer division: %d\n", intResult);

    floatResult = (double)a / b;
    printf("Float division (explicit cast): %.2f\n", floatResult);

    floatResult = a / (double)b;
    printf("Float division (implicit cast on one operand): %.2f\n", floatResult);

    return 0;
}
