#include <stdio.h>

int main()
{
	int a1, a2;
	int b1, b2;
	printf("Saisir a: ");
	scanf("%d %d", &a1, &a2);
	printf("Saisir b: ");
	scanf("%d %d", &b1, &b2);
	printf("Prod scal = %d\n", a1*b1+a2*b2);
	return 0;
}
