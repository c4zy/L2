#include <stdio.h>

void print_uchar(unsigned char c)
{
	for (int i = 7; i >= 0; i--)
	{
		printf("%d", (c >> i)&1);
	}
}

unsigned char comp2_uchar(unsigned char c)
{
	return ~c+1;
}

unsigned char extract(unsigned char val, unsigned char begin, unsigned char end)
{
	unsigned char res = 0;
	for (int i = end; i >= begin; i--)
	{
		res |= val&(1<<i);
	}
	return res << (7 - end);
}

unsigned char poids(unsigned char a)
{
	int res = 0;
	while (a != 0)
	{
		res++;
		a &= a-1;
	}
	return res;
}

unsigned char hamming(unsigned char a, unsigned char b)
{
	int res = 0;
	while (a!=0 || b!=0)
	{
		res += (a^b)&1;
		a >>= 1;
		b >>= 1;
	}
	return res;
}

int main()
{
	unsigned char a, b;
	printf("Saisir un nombre a entre 0 et 255: ");
	scanf("%hhd", &a); getchar();
	printf("Saisir un nombre b entre 0 et 255: ");
	scanf("%hhd", &b); getchar();
	printf("a = ");
	print_uchar(a);
	printf("\n");
	printf("b = ");
	print_uchar(b);
	printf("\n");
	printf("d(a, b) = %d\n", hamming(a, b));
	return 0;
}










