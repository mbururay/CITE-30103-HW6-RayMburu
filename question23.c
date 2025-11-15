#include <stdio.h>

int main() {
    int num;
    int pos = 0, neg = 0, even = 0, odd = 0;

    do {
	printf("Enter your given numbers\n");
        scanf("%d", &num);
        if (num != 0) {
            if (num > 0) pos++;
            else neg++;

            if (num % 2 == 0) even++;
            else odd++;
        }
    } while (num != 0);

    printf("Positives: %d\n", pos);
    printf("Negatives: %d\n", neg);
    printf("Evens: %d\n", even);
    printf("Odds: %d\n", odd);

    return 0;
}
