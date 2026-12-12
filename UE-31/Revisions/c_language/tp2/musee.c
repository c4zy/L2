#include <stdio.h>

int main()
{
	unsigned char jour;
	unsigned int age;
	float tarif = 0;
	unsigned int nb = 1;
	unsigned int etudiant, pmr;
	printf("Jour de visite (1 ... 7): ");
	scanf("%hhu", &jour);
	
	if (jour == 2) 
	{
		printf("Musee fermee\n");
		return 0;
	}
	
	if (jour < 1 || jour > 7)
	{
		printf("Jour invalide\n");
		return 0;
	}
	
	printf("Age du visiteur: ");
	scanf("%u", &age);
	printf("Le visiteur est-il étudiant (0/1): ");
	scanf("%d", &etudiant);
	printf("Le visiteur est-il PMR (0/1): ");
	scanf("%d", &pmr);
	
	printf("Jour: ");
	switch (jour)
	{
		case 1: printf("Lundi\n"); break;
		case 2: printf("Mardi\n"); break;
		case 3: printf("Mercredi\n"); break;
		case 4: printf("Jeudi\n"); break;
		case 5: printf("Vendredi\n"); break;
		case 6:
			printf("Samedi\n");
			tarif += 2*nb; 
			break;
		case 7: printf("Dimanche\n"); break;
		default: printf("invalide\n");
	}
	
	if (age < 6)
		tarif += 0;
	else if (age >= 6 && age <= 17)
		tarif += 8;
	else if (age >= 18 && age <= 25)
		tarif += 10;
	else if (age >= 26 && age <= 64)
		tarif += 15;
	else if (age >= 65)
		tarif += 11;
		
	if (etudiant == 1 && age < 25)	tarif *= (1-0.3);
	else if (pmr == 1) tarif *= (1-0.15);
		
	printf("Age: %u\n", age);
	printf("Etudiant: %s\n", (etudiant == 1) ? "O" : "N");
	printf("PMR: %s\n", (pmr == 1) ? "O" : "N");
	printf("Tarif: %f\n", tarif);
	
	return 0;
}
