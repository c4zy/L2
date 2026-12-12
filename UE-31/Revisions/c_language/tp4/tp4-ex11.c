#include <stdio.h>

void affiche(int tab[], unsigned int n)
{
	if (n == 0) return;
	printf("[ %d", tab[0]);
	for (int i = 1; i < n; i++)
	{
		printf(", %d", tab[i]);
	}
	printf(" ]\n");
}

int main()
{	
	int tab[5];
	for (int i = 0; i < 5; i++)
	{
		printf("Element %d/5: ", i+1);
		scanf("%d", &tab[i]);
	}
	printf("Tableau saisi: ");
	affiche(tab, 5);	 
	return 0;
}
