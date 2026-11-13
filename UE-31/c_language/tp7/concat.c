#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
	if (argc >= 3) 
	{
		int taille = 0;
		for (int i = 1; i < argc; i++) taille += strlen(argv[i]);
		char destination[taille] = "";

		for (int i = 1; i < argc; i++) strcat(destination, argv[i]);
		printf("Concatenation: %s\n", destination);
	} 
	else 
	{
	
		printf("Pas assez d'arguments\n");
	}

	return 0;
}
