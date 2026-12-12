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
	int n, k;
	printf("Nombre total d'elements (n): ");
	scanf("%d", &n);
	printf("Nombre d'elements a arranger (k): ");
	scanf("%d", &k);
	printf("Le nombre d'arrangements de %d elements parmi %d est: %d\n", k, n, combinaisons(n, k));
	return 0;
}
