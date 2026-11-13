#include <stdio.h>
#include <string.h>

int main()
{
	char source[256], destination[256] = "";
	printf("Entrer un mot: ");
	scanf("%255s", source);
	if (source[0] ==  'A') strcpy(destination, source);
	printf("Source: %s\n", source);
	printf("Destination: %s\n", (strcmp(destination, "") == 0) ? "(null)" : destination);

	return 0;
}
