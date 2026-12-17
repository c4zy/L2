#include <stdio.h>

int collatz(unsigned int x)
{
	return (x%2 == 0) ? x/2 : 3*x+1;
}

void syracuse(unsigned int x)
{
	printf("%d ", x);
	if (x == 1)
		return;
	syracuse(collatz(x));
}

int temps_de_vol(unsigned int x)
{
	if (x == 1) return 0;
	return 1 + temps_de_vol(collatz(x));
}

int altitude(unsigned int x)
{
	if (x == 1) return x;
	int acx = altitude(collatz(x));
	return (x > acx) ? x : acx;
}

int main()
{
	int x;
	printf("Entrer x: ");
	scanf("%d", &x);
	printf("collatz(%d) = %d\n", x, collatz(x));
	printf("Syracuse: ");
	syracuse(x);
	printf("\n");
	printf("Temps de vol: %d\n", temps_de_vol(x));
	printf("Altitude: %d\n", altitude(x));
	return 0;	
}
