#include <stdio.h>

int pgcd(int a, int b)
{
	while (b != 0)
	{
		int tmp = a;
		a = b;
		b = tmp%b;
	}
	return a;
}

int main()
{
	int a, b;
	printf("Entrer a: ");
	scanf("%d", &a);
	printf("Entrer b: ");
	scanf("%d", &b);
	printf("Le PGCD de %d et %d est: %d\n", a, b, pgcd(a, b));
	return 0;
}
