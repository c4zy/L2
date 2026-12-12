#include <stdio.h>

int main()
{
	int n;
	printf("Entrer un nombre: ");
	scanf("%d", &n);
	int i = 0;
	while (i*i <= n)
		i += 1;
	printf("Le plus petit carre supérieur a %d est %d\n", n, i*i);
	return 0;
}
