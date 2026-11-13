#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
	if (strcmp(argv[1], argv[2]) > 0) printf("%s > %s\n", argv[1], argv[2]);
	else if (strcmp(argv[1], argv[2]) < 0) printf("%s < %s\n", argv[1], argv[2]);
	else printf("%s == %s\n", argv[1], argv[2]);
	
	return 0;
}
