#include <math.h>
#include <stdio.h>

int main()
{
	float a, b, c;
	printf("a, b, c: ");
	scanf("%f %f %f", &a, &b, &c);
	float disc = b*b - 4*a*c;
	if (disc < 0)
	{
		printf("Aucune solution\n");
	}	
	else if (disc == 0)
	{
		printf("Solution: %f\n", -b/(2*a));
	}
	else if (disc > 0)
	{
		printf("Solution 1: %f\n", (-b+sqrt(disc))/(2*a));
		printf("Solution 2: %f\n", (-b-sqrt(disc))/(2*a));
	}
	return 0;
}
