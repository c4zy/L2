#include <stdio.h>

int main()
{
	int a, b;
	char op;
	printf("Entrer une operation:\n");
	scanf("%d %c %d", &a, &op, &b);
	if (op == '+')
		printf("Le resultat de %d %c %d est %d\n", a, op, b, a+b);
	else if (op == '-')
		printf("Le resultat de %d %c %d est %d\n", a, op, b, a-b);
	else if (op == '*')
		printf("Le resultat de %d %c %d est %d\n", a, op, b, a*b);
	else if (op == '/')
	{
		if (b == 0)
			printf("Division par 0\n");
		else
			printf("Le resultat de %d %c %d est %d\n", a, op, b, a/b);
	}
	else if (op == '%')
	{
		if (b == 0)
			printf("Division par 0\n");
		else
			printf("Le resultat de %d %c %d est %d\n", a, op, b, a%b);
	}
	return 0;
}
