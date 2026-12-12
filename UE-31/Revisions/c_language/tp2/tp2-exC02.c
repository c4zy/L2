#include <stdio.h>

int main()
{
	int n;
	printf("Saisir un entier: ");
	scanf("%d", &n);
	printf("%s\n", (n != 0) ? "V" : "F");
	return 0;
}
