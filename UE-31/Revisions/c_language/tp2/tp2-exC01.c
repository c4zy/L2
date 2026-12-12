#include <stdio.h>

int main()
{	
	int n;
	printf("Saisir un nombre: ");
	scanf("%d", &n);
	printf("Le nombre %d is %s\n", n, (n%2 == 0) ? "pair" : "impair");
	return 0;
}
