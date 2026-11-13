#include <stdio.h>

int main(int argc, char *argv[])
{
	if (argc == 2)
	{
		FILE *pf = fopen(argv[1], "r");
		if (pf == NULL)
		{
			printf("Impossible d'ouvrir le fichier\n");
			return 1;
		}
		
		printf("Le fichier %s est ouvert\n", argv[1]);
		fclose(pf);
		printf("Le fichier est fermé\n");
	}
	else
	{
		printf("Impossible d'ouvrir le fichier\n");
	}
	return 0;
}
