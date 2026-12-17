#include <stdio.h>
#include <stdlib.h>

typedef struct
{
	unsigned short nRue;
	char *nomVoie;
	unsigned int codePostal;
	char *ville;
} Adresse;

typedef struct
{
	char *prenom;
	/*
	char *prenom;
	unsigned short age;
	Adresse *addr;
	*/
} Personne;

typedef struct Voisin
{
	Personne *pers;
	struct Voisin *prec;
	struct Voisin *suiv;
} Voisin;

typedef struct
{
	Voisin *premier;
	Voisin *dernier;
} Rue;

/*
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
*/

Personne *lirePersonne()
{
	Personne *tmp = (Personne *)malloc(sizeof(Personne));
	if (tmp == NULL) return NULL;
	tmp->prenom = (char *)malloc(sizeof(char)*30);
	printf("Saisir le nom prenom: ");
	scanf("%29s", tmp->prenom); getchar();
	/*
	tmp->prenom = (char *)malloc(sizeof(char)*30);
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
	*/
	return tmp;
}

/*
void destroyAdresse(Adresse **paddr)
{
	if (paddr == NULL || *paddr == NULL) return;
	Adresse *addr = *paddr;
	free(addr->nomVoie);
	free(addr->ville);
	free(*paddr);
}
*/

void destroyPersonne(Personne **pp)
{
	if (pp == NULL || *pp == NULL) return;
	Personne *p = *pp;
	//destroyAdresse(&p->addr);
	//free(p->nom);
	free(p->prenom);
	free(p);
	*pp = NULL; 
}

void destroyRue(Rue **ppr)
{
	if (ppr == NULL || *ppr == NULL) return;
	Rue *pr = *ppr;
	Voisin *tmp = pr->premier;
	while (tmp != NULL)
	{
		Voisin *suiv = tmp->suiv;
		destroyPersonne(&tmp->pers);
		free(tmp);
		tmp = suiv;
	}
	free(pr);
	*ppr = NULL;
}

Rue *population()
{
	Rue *r = (Rue *)malloc(sizeof(Rue));
	if (r == NULL) return NULL;
	r->premier = NULL;
	r->dernier = NULL;
	
	Voisin *tmp = (Voisin *)malloc(sizeof(Voisin));
	if (tmp == NULL)
	{
		destroyRue(&r);
		return NULL;
	}
	tmp->pers = lirePersonne();
	tmp->prec = NULL;
	tmp->suiv = NULL;
	r->premier = tmp;
	r->dernier = tmp;
	
	int choix = 1;
	printf("Continuer? ");
	scanf("%d", &choix);
	
	while (choix != 0)
	{
		Voisin *avant = tmp;
		tmp = (Voisin *)malloc(sizeof(Voisin));
		if (tmp == NULL)
		{
			destroyRue(&r);
			return NULL;
		}
		tmp->pers = lirePersonne();
		tmp->prec = avant;
		tmp->suiv = NULL;
		avant->suiv = tmp;
		r->dernier = tmp;
		
		printf("Continuer? ");
		scanf("%d", &choix);
	}
	return r;
}

int voisinsAvant(Voisin *v)
{
	if (v == NULL) return -1;
	int cptr = 0;
	while (v->prec != NULL)
	{
		v = v->prec;
		cptr++;
	}
	return cptr;
}

int voisinsApres(Voisin *v)
{
	if (v == NULL) return -1;
	int cptr = 0;
	while (v->suiv != NULL)
	{
		v = v->suiv;
		cptr++;
	}
	return cptr;
}

int recensement(const Rue *r)
{
	if (r == NULL) return -1;
	Voisin *tmp = r->premier;
	int cptr = 0;
	while (tmp != NULL)
	{
		tmp = tmp->suiv;
		cptr++;
	}
	return cptr;
}

void lireRue(Rue *r)
{
	if (r == NULL) 
	{
		printf("Vide\n");
		return;
	}
	Voisin *tmp = r->premier;
	while (tmp != NULL)
	{
		printf("Nom: %s\n", tmp->pers->prenom);
		printf("Prec: %s ", (tmp->prec) ? tmp->prec->pers->prenom : "(NULL)");
		printf("Suiv: %s\n", (tmp->suiv) ? tmp->suiv->pers->prenom : "(NULL)");
		tmp = tmp->suiv;
	}
}

int nouvelArrivant(Rue *r, Voisin *v)
{
	if (r == NULL || v == NULL) return 0;
	if (r->dernier == NULL)
	{
		r->dernier = v;
		r->premier = v;
		v->suiv = NULL;
		v->prec = NULL;
		return 1;
	}
	r->dernier->suiv = v;
	v->prec = r->dernier;
	v->suiv = NULL;
	r->dernier = v;
	return 1;
}

int insererArrivant(Rue *r, Voisin *v, unsigned int n)
{
	if (r == NULL || v == NULL) return 0;
	Voisin *tmp = r->premier;
	int i = 0;
	while (tmp != NULL && i < n)
	{
		tmp = tmp->suiv;
		i++;
	}
	if (tmp != NULL)
	{
		Voisin *avant = tmp->prec;
		v->prec = tmp->prec;
		v->suiv = tmp;
		tmp->prec = v;
		avant->suiv = v;
	}
	return 1;
}

void supprimerVoisin(Rue *r, Voisin *v)
{
	if (r == NULL || v == NULL) return;
	if (r->premier == NULL) return;
	Voisin *tmp = r->premier;
	while (tmp != NULL && tmp != v)
	{
		tmp = tmp->suiv;
	}
	if (tmp == NULL) return;
	if (tmp->prec != NULL)
	{
		tmp->prec->suiv = tmp->suiv;
	}
	if (tmp->suiv!= NULL)
	{
		tmp->suiv->prec = tmp->prec;
	}
	if (tmp->prec == NULL)
	{
		r->premier = tmp->suiv;
	}
	if (tmp->suiv == NULL)
	{
		r->dernier = tmp->prec;
	}
	destroyPersonne(&tmp->pers);
	free(tmp);
}

int remplacer(Rue *r, Voisin *v1, Voisin *v2)
{
	if (r == NULL || v1 == NULL || v2 == NULL) return 0;
	if (r->premier == NULL) return 0;
	Voisin *tmp = r->premier;
	while (tmp != NULL && tmp != v1) tmp = tmp->suiv;
	if (tmp == NULL) return 0;
	v2->suiv = tmp->suiv;
	v2->prec = tmp->prec;
	if (v2->suiv == NULL) r->dernier = v2;
	else tmp->suiv->prec = v2;
	if (v2->prec == NULL) r->premier = v2;
	else tmp->prec->suiv = v2;
	destroyPersonne(&tmp->pers);
	free(tmp);
	return 1;
}

int main()
{
	Rue *r = population();
	lireRue(r);
	Voisin *remp = (Voisin *)malloc(sizeof(Voisin));
	remp->pers = lirePersonne();
	Voisin *v = (Voisin *)malloc(sizeof(Voisin));
	v->pers = lirePersonne();
	insererArrivant(r, v, 2);
	remplacer(r, remp, v);
	lireRue(r);
	destroyRue(&r);
	return 0;
}










