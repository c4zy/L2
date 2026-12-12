#include <stdio.h>

int factorielle(unsigned int n)
{
	int res = 1;
	for (int i = n; i >= 1; i--) res *= i;
	return res;
}

int arrangement(unsigned int n, unsigned int k)
{
	return factorielle(n) / factorielle(n-k);
}

int combinaisons(unsigned int n, unsigned int k)
{
	return arrangement(n, k) / factorielle(k);
}

int main()
{
	int n;
	printf("Entrer une valeur pour n: ");
	scanf("%d", &n);
	if (n < 0)
	{
		printf("n < 0\n");
		return 1;
	}
	if (n == 0)
	{
		printf("(x+1)^0 = 1\n");
		return 0;
	}
	printf("(x+1)^%d = x^%d", n, n);
	for (int k = 1; k < n; k++)
	{
		printf(" + %dx^%d", combinaisons(n, k), n-k);
	}
	printf(" + 1\n");
	return 0;
}
