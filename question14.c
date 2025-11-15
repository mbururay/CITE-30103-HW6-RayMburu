#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    n > 0 ? printf("Positive\n") :
    n < 0 ? printf("Negative\n") :
            printf("Zero\n");

    return 0;
}
