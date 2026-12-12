#include <stdio.h>

int collatz(unsigned int x)
{
	if (x%2 == 0) return x/2;
	return 3*x + 1;
}

void syracuse(unsigned int x)
{
	printf("%d ", x);
	if (x != 1)
	{
		syracuse(collatz(x));
	}
}

int temps_de_vol(unsigned int x)
{
	if (x == 1) return 0;
	return 1 + temps_de_vol(collatz(x));
}

int altitude(unsigned int x)
{
	if (x == 1) return 1;
	if (x > altitude(collatz(x))) return x;
	else return altitude(collatz(x));
}

int main()
{
	unsigned int x;
	printf("Entrer x: ");
	scanf("%u", &x); getchar();
	printf("collatz(%u) = %d\n", x, collatz(x));
	printf("Syracuse: ");
	syracuse(x);
	printf("\n");
	printf("Temps de vol: %d\n", temps_de_vol(x));
	printf("Altitude: %d\n", altitude(x));
}
