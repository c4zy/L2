#include <stdio.h>

int main()
{
	float r;
	const float pi = 3.141592653589793;
	printf("Saisir un rayon: ");
	scanf("%f", &r);
	printf("Perimetre = %f\n", 2*pi*r);
	printf("Aire = %f\n", pi*r*r);
	return 0;
}
