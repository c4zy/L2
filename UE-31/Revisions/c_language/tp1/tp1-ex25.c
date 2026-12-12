#include <stdio.h>

int main()
{
	int a = 0, b = 0;
	printf("%d\n", a && !b || !a && b);
	a = 1;
	printf("%d\n", a && !b || !a && b);
	b = 1;
	printf("%d\n", a && !b || !a && b);
	a = 0;
	printf("%d\n", a && !b || !a && b);
	return 0;
}
