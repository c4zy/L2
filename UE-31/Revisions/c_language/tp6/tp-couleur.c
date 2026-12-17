#include <stdio.h>

void print_uchar(unsigned char nuance)
{
	for (int i = 7; i >= 0; i--)
		printf("%u", (nuance >> i)&1);
}

unsigned char echantillone(unsigned char nuance, unsigned char n, unsigned char m)
{
	return nuance * ((1 << m) - 1) / ((1 << n) - 1);
}

unsigned char encode(unsigned char r, unsigned char g, unsigned char b)
{
	return (r << 5) | (b << 2) | b;
}

int main()
{
	unsigned char r, g, b;
	printf("Entrer une couleur sous forme (r g b): ");
	scanf("%hhu %hhu %hhu", &r, &g, &b); getchar();
	printf("Couleur saisie: %hhu %hhu %hhu\n", r, g, b);
	printf("Couleur encodee: %hhu\n", encode(r, g, b));
	return 0;
}
