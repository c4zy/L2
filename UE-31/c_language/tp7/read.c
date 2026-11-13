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
		
		char c;
		while ((c = fgetc(pf)) != EOF) printf("%c", c);
		
		fclose(pf);
	}
	else
	{
		printf("Bad format\n");
	}
	
	return 0;
}
