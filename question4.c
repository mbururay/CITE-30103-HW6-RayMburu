/* he bug is that the key word void is passed as an argument in the main method */
#include <stdio.h>

int main() {
	int a = 5, b = 10;
	float avg = (a + b) / 2;
	printf("Average = %.2f\n", avg);
	return 0;

}
