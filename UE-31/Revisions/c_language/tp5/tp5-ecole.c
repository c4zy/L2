#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct
{
	int *valeurs;
	unsigned int taille;
} Serie;

typedef struct
{
	Serie *classes;
	unsigned int nb_classes;
} Ecole;

Serie creation_serie(unsigned int n)
{
	Serie s = {NULL, 0};
	if (n == 0) return s;
	s.valeurs = (int *)malloc(sizeof(int)*n);
	if (s.valeurs == NULL) return s;
	s.taille = n;
	return s;
}

Ecole creation_ecole(unsigned int m)
{
	Ecole e = {NULL, 0};
	if (m == 0) return e;
	e.classes = (Serie *)malloc(sizeof(Serie)*m);
	if (e.classes == NULL) return e;
	e.nb_classes = m;
	return e;
}

void saisie(Ecole e)
{
	if (e.classes == NULL) return;
	for (unsigned int i = 0; i < e.nb_classes; i++)
	{
		unsigned int n;
		printf("Nombre d'eleves dans la classe %u: ", i+1);
		scanf("%u", &n); getchar();
		e.classes[i] = creation_serie(n);
		for (unsigned int j = 0; j < e.classes[i].taille; j++)
		{
			printf("Note de l'eleve %u/%u: ", j+1, e.classes[i].taille);
			scanf("%d", &e.classes[i].valeurs[j]); getchar();
		}
		printf("\n");
	}
}

void affiche_serie(Serie s)
{
	if (s.taille == 0)
	{
		printf("( )");
		return;
	}
	if (s.valeurs == NULL)
	{
		printf("invalide");
		return;
	}
	printf("( %d", s.valeurs[0]);
	for (unsigned int i = 1; i < s.taille; i++)
	{
		printf(", %d", s.valeurs[i]);
	}
	printf(" )");
}

void affiche_ecole(Ecole e)
{
	if (e.nb_classes == 0) return;
	for (unsigned int i = 0; i < e.nb_classes; i++)
	{
		printf("Classe %u: ", i+1);
		affiche_serie(e.classes[i]);
		printf("\n\n");
		
	}
}

void destruction_serie(Serie *ps)
{
	if (ps == NULL) return;
	free(ps->valeurs);
	ps->valeurs = NULL;
	ps->taille = 0;
}

void destruction_ecole(Ecole *pe)
{
	if (pe == NULL) return;
	for (unsigned int i = 0; i < pe->nb_classes; i++)
	{
		destruction_serie(&pe->classes[i]);
	}
	free(pe->classes);
	pe->classes = NULL;
	pe->nb_classes = 0;
}

float moyenne(Serie s)
{
	if (s.taille == 0) return NAN;
	if (s.valeurs == NULL) return NAN;
	float moy = 0;
	for (unsigned int i = 0; i < s.taille; i++)
	{
		moy += s.valeurs[i];
	}
	return moy / s.taille;
}

float variance(Serie s)
{
	if (s.valeurs == NULL) return NAN;
	if (s.taille == 0) return NAN;
	float var = 0;
	float moy = moyenne(s);
	for (unsigned int i = 0; i < s.taille; i++)
	{
		var += (s.valeurs[i] - moy)*(s.valeurs[i] - moy);
	}
	return var / s.taille;
}

Serie tri_croissant(Serie s)
{
	Serie st = creation_serie(s.taille);
	if (st.valeurs == NULL) return st;
	for (unsigned int i = 0; i < s.taille; i++)
	{
		st.valeurs[i] = s.valeurs[i];
	}
	for (unsigned int f = st.taille-1; f > 0; f--)
	{
		for (unsigned int i = 0; i < f; i++)
		{
			if (st.valeurs[i] > st.valeurs[i+1])
			{
				int tmp = st.valeurs[i];
				st.valeurs[i] = st.valeurs[i+1];
				st.valeurs[i+1] = tmp;
			}
		}
	}
	return st;
}

float mediane(Serie s)
{
	if (s.taille == 0) return NAN;
	if (s.valeurs == NULL) return NAN;
	float med;
	if (s.taille%2 != 0)
	{
		med = s.valeurs[(s.taille+1)/2 - 1];
	}
	else
	{
		med = s.valeurs[s.taille/2 - 1];
	}
	return med;
}

int main()
{
	Ecole e;
	unsigned int n;
	char choix = ' ';
	while (choix != 'q')
	{
		printf("\nGestion d'ecole\n");
		printf("1: Saisir une ecole\n");
   		printf("2: Moyenne d'une classe\n");
    	printf("3: Variance d'une classe\n");
    	printf("4: Mediane d'une classe\n");
    	printf("q: Quitter\n\n");
    	
    	printf("Choix: ");
		scanf("%c", &choix); getchar();
		
		switch (choix)
		{
			case '1':
				printf("Nombre de classes dans l'ecole: ");
				scanf("%u", &n);
				e = creation_ecole(n);
				saisie(e);
				break;
			
			case '2':
			{
				int idx;
				printf("Classe? ");
				scanf("%d", &idx); getchar();
				printf("Moyenne de la classe %d: %f\n", idx, moyenne(e.classes[idx-1]));
				break;
			}
			
			case '3':
			{
				int idx;
				printf("Classe? ");
				scanf("%d", &idx); getchar();
				printf("Variance de la classe %d: %f\n", idx, variance(e.classes[idx-1]));
				break;
			}
			
			case '4':
			{
				int idx;
				printf("Classe? ");
				scanf("%d", &idx); getchar();
				Serie st = tri_croissant(e.classes[idx-1]);
				printf("Mediane de la classe %d: %f\n", idx, mediane(st));
				destruction_serie(&st);
				break;
			}
			
			case 'q':
				break;
		}
		
	}
	
	destruction_ecole(&e);
	printf("Classes dans l'ecole: %u\n", e.nb_classes);
	printf("Addresse de e.classes: %p\n\n", e.classes);
	
	return 0;
}
