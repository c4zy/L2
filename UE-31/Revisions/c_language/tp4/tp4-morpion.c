#include <stdio.h>

void affiche(char plateau[][3])
{
	for (int i = 0; i < 3; i++)
	{
		printf("[ ");
		for (int j = 0; j < 3; j++)
		{
			printf("%c ", plateau[i][j]);
		}
		printf("]\n");
	}
}

char case_valide(int ligne, int colonne, char plateau[][3])
{
	if (!(ligne >= 0 && ligne < 3)) return 0;
	if (!(colonne >= 0 && colonne < 3)) return 0;
	return plateau[ligne][colonne] == ' ';
}

char case_libre(char plateau[][3])
{
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			if (case_valide(i, j, plateau)) return 1;
		}
	}
	return 0;
}

char aligne(char symbole, char plateau[][3])
{
	for (int i = 0; i < 3; i++)
	{
		if (plateau[i][0] == symbole && 
			plateau[i][1] == symbole && 
			plateau[i][2] == symbole) return 1;
	}
	
	for (int j = 0; j < 3; j++)
	{
		if (plateau[0][j] == symbole && 
			plateau[1][j] == symbole && 
			plateau[2][j] == symbole) return 1;
	}
	
	if (plateau[0][0] == symbole &&
		plateau[1][1] == symbole &&
		plateau[2][2] == symbole) return 1;
		
	if (plateau[0][2] == symbole &&
		plateau[1][1] == symbole &&
		plateau[2][0] == symbole) return 1;

	return 0;
}

int main()
{
	char plateau[3][3] = 
	{
		{' ', ' ', ' '},
		{' ', ' ', ' '},
		{' ', ' ', ' '}
	};
	affiche(plateau);
	printf("\n");
	char victor = 0;
	while (1)
	{
		int i, j;
		
		printf("Joueur 1 (l c): ");
		scanf("%d %d", &i, &j);
		while (case_valide(i, j, plateau) == 0)
		{
			printf("Case non valide\n");
			printf("Joueur 1 (l c): ");
			scanf("%d %d", &i, &j);
		}
		plateau[i][j] = 'X';
		affiche(plateau);
		printf("\n");
		
		if (aligne('X', plateau))
		{
			victor = 1;
			break;
		}
		else if (case_libre(plateau) == 0)
		{
			break;	
		}
		
		printf("Joueur 2 (l c): ");
		scanf("%d %d", &i, &j);
		while (case_valide(i, j, plateau) == 0)
		{
			printf("Case non valide\n");
			printf("Joueur 2 (l c): ");
			scanf("%d %d", &i, &j);
		}
		plateau[i][j] = 'O';
		affiche(plateau);
		printf("\n");
		
		if (aligne('O', plateau))
		{
			victor = 2;
			break;
		}
		else if (case_libre(plateau) == 0)
		{
			break;	
		}
	}
	
	affiche(plateau);
	printf("\n");
	if (victor != 0)
	{
		printf("Le joueur %d a gagnee!\n", victor);
	}
	else
	{
		printf("Personne a gagnee!\n");
	}
	
	
	return 0;
}
