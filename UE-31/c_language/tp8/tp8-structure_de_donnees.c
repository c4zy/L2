#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Ex 1.2)
typedef struct
{
	unsigned short nRue;
	char *nomVoie;
	unsigned int codePostal;
	char *ville;
} Adresse;

// Ex 1.1)
typedef struct
{
	char *nom;
	unsigned short age;
	
	// Ex 1.5)
	Adresse *addr;
} Personne;

// Ex 2.1)
struct Voisin
{
	Personne *pers;
	struct Voisin *precedent;
	struct Voisin *suivant;
};

typedef struct Voisin Voisin;

// Ex 2.2)
typedef struct
{
	Voisin *premier, *dernier;
} Rue;

Personne *lirePersonne();
Adresse *lireAdresse();
void ecrireAdresse(Adresse *addr);
void ecrirePersonne(Personne *pers);
int memeAdresse(Personne *persA, Personne *persB);
void detruireAdresse(Adresse *addr);
void detruirePersonne(Personne *pers);
void detruireRue(Rue *rue);
void detruireVoisin(Voisin *vois);

// Ex 1.3)
Personne *lirePersonne()
{
	char *nom = (char *)malloc(sizeof(256));
	unsigned short age;
	
	printf("Nom de la personne: ");
	scanf("%s", nom); getchar();
	printf("Age de la personne: ");
	scanf("%hd", &age); getchar();
	
	// Ex 1.6)
	Adresse *addr = lireAdresse();
	
	
	Personne *pers = (Personne *)malloc(sizeof(Personne));
	pers->nom = nom;
	pers->age = age;
	pers->addr = addr;
	
	return pers;
}

void detruirePersonne(Personne *pers)
{
	free(pers->nom);
	pers->nom = NULL;
	detruireAdresse(pers->addr);
	free(pers);
	pers = NULL;
}

// Ex 1.4)
Adresse *lireAdresse()
{
	unsigned short nRue;
	char *nomVoie = (char *)malloc(sizeof(256));
	unsigned int codePostal;
	char *ville = (char *)malloc(sizeof(256));
	
	printf("Numero de rue: ");
	scanf("%hd", &nRue); getchar();
	printf("Nom de voie: ");
	scanf("%s", nomVoie); getchar();
	printf("Code postal: ");
	scanf("%d", &codePostal); getchar();
	printf("Ville: ");
	scanf("%s", ville); getchar();
	
	Adresse *addr = (Adresse *)malloc(sizeof(Adresse));
	addr->nRue = nRue;
	addr->nomVoie = nomVoie;
	addr->codePostal = codePostal;
	addr->ville = ville;
	
	return addr;
}

void detruireAdresse(Adresse *addr)
{
	free(addr->nomVoie);
	addr->nomVoie = NULL;
	free(addr->ville);
	addr->ville = NULL;
	free(addr);
	addr = NULL;
}

// Ex 1.7)
void ecrireAdresse(Adresse *addr)
{
	printf("Numero de rue: %hd\n", addr->nRue);
	printf("Nom de voie: %s\n", addr->nomVoie);
	printf("Code postal: %d\n", addr->codePostal);
	printf("Ville: %s\n", addr->ville);
}

// Ex 1.8)
void ecrirePersonne(Personne *pers)
{
	printf("Nom de la personne: %s\n", pers->nom);
	printf("Age de la personne: %hd\n", pers->age);
	ecrireAdresse(pers->addr);
}

// Ex 1.9)
int memeAdresse(Personne *persA, Personne *persB)
{
	if (persA->addr->nRue != persB->addr->nRue) return 0;
	if (strcmp(persA->addr->nomVoie, persB->addr->nomVoie) != 0) return 0;
	if (persA->addr->codePostal != persB->addr->codePostal) return 0;
	if (strcmp(persA->addr->ville, persB->addr->ville) != 0) return 0;
	
	return 1;
}

// Ex 2.3)
Rue *population()
{
	Rue *rue = (Rue *)malloc(sizeof(Rue));
	printf("%p\n", rue);
	char etat;
	printf("Saisie de voisinage\n");
	printf("(c)ontinuer ou (t)erminer?: ");
	scanf("%c", &etat); getchar();
	Voisin *tmp = NULL;
	while (etat != 't')
	{
		Voisin *vois = (Voisin *)malloc(sizeof(Voisin));
		vois->pers = lirePersonne();
		vois->precedent = tmp;
		tmp = vois;
		tmp->suivant = vois;
	
		printf("(c)ontinuer ou (t)erminer?: ");
		scanf("%c", &etat); getchar();
	}
	printf("%p\n", rue);
	rue->premier = tmp;
	return rue;
}

void detruireRue(Rue *rue)
{
	if (rue == NULL) return;
	detruireVoisin(rue->premier);
	free(rue);
	rue = NULL;
}

void detruireVoisin(Voisin *vois)
{
	if (vois->suivant == NULL)
	{
		detruirePersonne(vois->pers);
		free(vois);
		vois = NULL;
	}
	return detruireVoisin(vois->suivant);
}

int main()
{
	//Personne *persA = lirePersonne();
	//Personne *persB = lirePersonne();
	//ecrireAdresse(pers->addr);
	//ecrirePersonne(pers);
	//printf("Meme adresse: %d\n", memeAdresse(persA, persB));
	Rue *rue = population();
	printf("123%p", rue);
	detruireRue(rue);

	printf("EOF\n");
	return 0;
}
