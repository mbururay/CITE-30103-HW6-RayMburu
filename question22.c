#include <stdio.h>

int main() {
   
    int n, reversed = 0, temp;
    printf("Enter the number");
    scanf("%d", &n);
    temp = n;

    while (temp > 0) {
        reversed = reversed * 10 + (temp % 10);
        temp /= 10;
    }

    printf("Input: %d\n", n);
    printf("Reversed: %d\n", reversed);

    return 0;
}

