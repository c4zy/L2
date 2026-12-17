#include <stdio.h>
#include <stdlib.h>

int cleanInput()
{
	int c;
	while ((c = getchar()) != '\n' && c != EOF);
}

int main()
{
	char chaineA[10];
	char *chaineB = (char *)malloc(sizeof(char)*10);
	
	printf("Saisir la chaine A: ");
	scanf("%9s", chaineA); getchar();
	cleanInput();
	
	printf("Saisir la chaine B: ");
	scanf("%9s", chaineB); getchar();
	cleanInput();
	
	printf("ChaineA: %s\n", chaineA);
	printf("ChaineB: %s\n", chaineB);
	
	return 0;	
}
