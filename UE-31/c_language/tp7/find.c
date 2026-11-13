#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
	if (strstr(argv[1], argv[2])) printf("La chaine '%s' contient '%s'\n", argv[1], argv[2]);
	else printf("La chaine '%s' ne contient pas '%s'\n", argv[1], argv[2]);
	
	return 0;
}
