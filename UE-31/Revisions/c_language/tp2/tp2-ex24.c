#include <stdio.h>

int main()
{
	int n;
	printf("Saisir n: ");
	scanf("%d", &n);
	int cptr = 0;
	do
	{
		n /= 10;
		cptr += 1;
	} while (n != 0);
	printf("Nb chiffres: %d\n", cptr);
	return 0;
}
