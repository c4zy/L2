#include <stdio.h>

int main()
{
	int date;
	scanf("%d", &date);
	int a = date / 10000;
	int m = (date / 100) % 100;
	int j = date % 100;
	printf("a=%d, m=%d, j=%d\n", a, m, j);
	return 0;
}
