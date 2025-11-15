#include <stdio.h>

int main() {
    int num, count = 0;

    do {
	printf("Enter the number\n");
        scanf("%d", &num);
        if (num != 0)
            count++;
    } while (num != 0);

    printf("%d\n", count);
    return 0;
}
