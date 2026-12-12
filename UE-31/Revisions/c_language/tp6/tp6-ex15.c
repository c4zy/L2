#include <stdio.h>

int pgcd(unsigned int x, unsigned int y)
{
	if (y == 0) return x;
	return pgcd(y, x%y);
}

int main()
{
	unsigned int x, y;
	printf("Entrer un nombre: ");
	scanf("%u", &x); getchar();
	printf("Entrer un autre nombre: ");
	scanf("%u", &y); getchar();
	printf("Le PGCD de %u et %u est %d\n", x, y, pgcd(x, y));
	return 0;
}
