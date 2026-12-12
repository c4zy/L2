#include <stdio.h>

void print_uchar(unsigned char c)
{
	for (int i = 7; i >= 0; i--)
	{
		printf("%d", (c >> i)&1);
	}
}

int main()
{
	unsigned char c;
	printf("Saisir un nombre entre 0 et 255: ");
	scanf("%hhu", &c);
	print_uchar(c);
	printf("\n");
	return 0;
}
