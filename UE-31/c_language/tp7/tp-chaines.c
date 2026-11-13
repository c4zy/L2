#include <stdio.h>
#include <stdlib.h>

void cleanInput()
{	
	char c;
	while ((c = getchar()) != '\n' && c != EOF);
}

int read_line(char *str, unsigned int length)
{
    unsigned int i;

    char c;

    for (i = 0; i < length; ++i)
    {

        if (scanf("%c", &c) != 1)
            return 1;
        else if (c == '\n')
            break;

        str[i] = c;
    }

    str[i] = '\0';
    return 0;
}

int main()
{
/* Ex 1
  //char chaineA[] = {'H', 'e', 'l', 'l', 'o'};
	char chaineB[] = "Bonjour !";
	char *chaineC  = "Ca va ?";
	
	printf("%s\n", chaineA);
  //On remarque que le print continue jusqu'au '\0' du deuxieme mot (manque de securite)
	printf("%s\n", chaineB);
	printf("%s\n", chaineC);
*/

/* Ex 2
	char chaineA[] = {'H', 'e', 'l', 'l', 'o','\0'};
	char chaineB[] = "Bonjour !";
	char *chaineC  = "Ca va ?";
	
	printf("%s\n", chaineA);
	printf("%s\n", chaineB);
	printf("%s\n", chaineC);
*/

/* Ex 3
	char chaineA[10];
	char *chaineB = (char *)malloc(sizeof(char)*10);
	
	printf("Saisir la chaine A: ");
	scanf("%s", chaineA);
	printf("Saisir la chaine B: ");
	scanf("%s", chaineB);
	
	printf("%s\n", chaineA);
	printf("%s\n", chaineB);
  //On ne peut pas stocker une chaine plus longue que la taille reserve
*/

/* Ex4
	char chaineA[10];
	char * chaineB = (char *)malloc(sizeof(char)*10);
	
	printf("Saisir la chaine A: ");
	scanf("%9s", chaineA);
	printf("Saisir la chaine B: ");
	scanf("%9s", chaineB);
	
	printf("%s\n", chaineA);
	printf("%s\n", chaineB);
  //Le partie du mot qui depasse 10 caracteres est saisit sur la chaine B
*/

/* Ex5
	char chaineA[10];
	char *chaineB = (char *)malloc(sizeof(char)*10);
	
	printf("Saisir la chaine A: ");
	scanf("%9s", chaineA);
	cleanInput();
	printf("Saisir la chaine B: ");
	scanf("%9s", chaineB);
	cleanInput();
  //Ces scanf considerent aussi les espaces comme fin de chaine
	
	printf("%s\n", chaineA);
	printf("%s\n", chaineB);
*/
	
/* Ex6
	char chaineA[10];
	char *chaineB = (char *)malloc(sizeof(char)*10);
	
	printf("Saisir la chaine A: ");
	read_line(chaineA, 10);
	printf("Saisir la chaine B: ");
	read_line(chaineB, 10);
	
	printf("\nChaine A: %s\n", chaineA);
	printf("Chaine B: %s\n", chaineB);
*/

/* Ex7
	float chaine[3];
	printf("Entrer 3 nombres reels sous la forme a b c: ");
	scanf("%f %f %f", &chaine[0], &chaine[1], &chaine[2]);
	cleanInput();
	
	printf("Nombres saisis: %f, %f, %f\n", chaine[0], chaine[1], chaine[2]);
*/

	char chaine[256];
	double a, b;
	char op;
	printf("Entrer une chaine au format A c B: ");
	read_line(chaine, 256);
	sscanf(chaine, "%lf %c %lf", &a, &op, &b);
	printf("a: %lf\n", a);
	printf("b: %lf\n", b);
	printf("op: %c\n", op);
	
	return 0;
}
