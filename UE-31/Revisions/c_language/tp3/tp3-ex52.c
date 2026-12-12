#include <stdio.h>

unsigned char bissextile(unsigned int a)
{
	if ((a%4 == 0 && a%100 != 0) || a%400 == 0) return 1;
	return 0;
}

unsigned char nb_jours(unsigned int m, unsigned int a)
{
	if (m < 1 || m > 12) return 99;
	if (a < 0) return 99;
	if (m == 2 && bissextile(a)) return 29;
	switch (m)
	{
		case 1: return 31; break;
		case 2: return 28; break;
		case 3: return 31; break;
		case 4: return 30; break;
		case 5: return 31; break;
		case 6: return 30; break;
		case 7: return 31; break;
		case 8: return 31; break;
		case 9: return 30; break;
		case 10: return 31; break;
		case 11: return 30; break;
		case 12: return 31; break;
	}
	return 99;
}

int main()
{
	unsigned int a;
	unsigned int m;
	printf("Entrer une annee: ");
	scanf("%u", &a);
	printf("Entrer un mois: ");
	scanf("%u", &m);
	printf("Le mois %u de l'annee %u possede %u jours\n", m, a, nb_jours(m, a));
	return 0;
}
