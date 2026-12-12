#include <stdio.h>

void inverse(float *a)
{
	if (*a == 0) return;
	*a = 1 / *a;
}

int main()
{
	float f;
	printf("Entrer un nombre: ");
	scanf("%f", &f);
	inverse(&f);
	printf("Son inverse est: %f\n", f);
	return 0;
}
