#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
	unsigned short nRue;
	char *nomVoie;
	unsigned int codePostal;
	char *ville;
} Adresse;

typedef struct
{
	char *nom;
	char *prenom;
	unsigned short age;
	Adresse *addr;
} Personne;

Adresse *lireAdresse()
{
	Adresse *addr = (Adresse *)malloc(sizeof(Adresse));
	if (addr == NULL) return NULL;
	addr->nomVoie = (char *)malloc(sizeof(char)*50);
	addr->ville = (char *)malloc(sizeof(char)*50);
	printf("Saisir numero de rue: ");
	scanf("%hu", &addr->nRue); getchar();
	printf("Saisir code postal: ");
	scanf("%u", &addr->codePostal); getchar();
	printf("Saisir nom voie: ");
	scanf("%49s", addr->nomVoie); getchar();
	printf("Saisir ville: ");
	scanf("%49s", addr->ville); getchar();
	if (addr->nomVoie == NULL || addr->ville == NULL)
	{
		free(addr->ville);
		free(addr->nomVoie);
		free(addr);
		addr = NULL;
		return NULL;
	}
	return addr;
}

Personne *lirePersonne()
{
	Personne *tmp = (Personne *)malloc(sizeof(Personne));
	if (tmp == NULL) return NULL;
	tmp->nom = (char *)malloc(sizeof(char)*30);
	tmp->prenom = (char *)malloc(sizeof(char)*30);
	printf("Saisir le nom prenom: ");
	scanf("%29s %29s", tmp->nom, tmp->prenom); getchar();
	printf("Saisir l'age: ");
	scanf("%hu", &tmp->age); getchar();
	tmp->addr = lireAdresse();
	if (tmp->nom == NULL || tmp->prenom == NULL || tmp->addr == NULL)
	{
		free(tmp->nom);
		free(tmp->prenom);
		free(tmp);
		tmp = NULL;
		return NULL;
	}
	return tmp;
}

void destroyAdresse(Adresse **paddr)
{
	if (paddr == NULL || *paddr == NULL) return;
	Adresse *addr = *paddr;
	free(addr->nomVoie);
	free(addr->ville);
	free(*paddr);
}

void destroyPersonne(Personne **pp)
{
	if (pp == NULL || *pp == NULL) return;
	Personne *p = *pp;
	destroyAdresse(&p->addr);
	free(p->nom);
	free(p->prenom);
	free(p);
	*pp = NULL; 
}

void ecrireAdresse(Adresse *addr)
{
	if (addr == NULL) return;
	printf("Numero de rue saisi: %hu\n", addr->nRue);
	printf("Nom de voie saisi: %s\n", addr->nomVoie);
	printf("Code postal saisi: %u\n", addr->codePostal);
	printf("Ville saisi: %s\n", addr->ville);
}

void ecrirePersonne(Personne *p)
{
	if (p == NULL) return;
	printf("Nom saisi: %s\n", p->nom);
	printf("Prenom saisi: %s\n", p->prenom);
	printf("Age saisi: %hu\n", p->age);
	ecrireAdresse(p->addr);
}

int memeAdresse(Personne *pA, Personne *pB)
{
	if (pA == NULL || pB == NULL) return -1;
	Adresse *addrA = pA->addr;
	Adresse *addrB = pB->addr;
	unsigned char juste = 1;
	juste &= addrA->nRue == addrB->nRue;
	juste &= addrA->codePostal == addrB->codePostal;
	juste &= strcmp(addrA->nomVoie, addrB->nomVoie) == 0;
	juste &= strcmp(addrA->ville, addrB->ville) == 0;
	return juste;
}

int main()
{
	Personne *pA = lirePersonne();
	Personne *pB = lirePersonne();
	printf("Meme addresse: %hhu\n", memeAdresse(pA, pB));
	destroyPersonne(&pA);
	destroyPersonne(&pB);
	return 0;
}


















