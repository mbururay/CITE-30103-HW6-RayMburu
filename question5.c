/* The original code assigns the read variable to an uninitialised memory address */
#include <stdio.h>

int main() {
	int n;
	printf("Enter number: ");
	scanf("%d",&n);
	printf("You entered %d\n",n);
	return 0;

}
