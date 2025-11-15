#include <stdio.h>
#define PI 3.14

int main(){
	double radius;
	printf("Enter the radius of the given circle\n");
	scanf("%lf",&radius);

	printf("The area of the circle is : %.2f \n ",radius*PI*radius);
	printf("The circumference of the circe is : %.2f \n ",2*radius*PI);
	return 0;
}

