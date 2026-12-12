#include <stdio.h>

unsigned char bissextile(unsigned int a)
{
	if ((a%4 == 0 && a%100 != 0) || a%400 == 0) return 1;
	return 0;
}

int main()
{
	unsigned int a;
	printf("Entrer une annee: ");
	scanf("%u", &a);
	printf("%u %s\n", a, (bissextile(a) == 1) ? "est bissextile" : "n'est pas bissextile");
	return 0;
}
