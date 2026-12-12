#include <stdio.h>

int main()
{
	int n;
	int somme = 0;
	printf("Saisir n: ");
	scanf("%d", &n);
	if (n <= 0)
	{
		printf("n invalide\n");
		return 1;
	}
	for (int i = 1; i <= n; i++)
	{
		somme += i*i;
	}
	printf("Somme: %d\n", somme);
	return 0;
}
