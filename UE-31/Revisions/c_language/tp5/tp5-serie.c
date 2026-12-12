#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct
{
	int *valeurs;
	unsigned int taille;
} Serie;

Serie creation_serie(unsigned int n)
{
	if (n == 0) return (Serie){NULL, 0};
	Serie s;
	s.taille = n;
	s.valeurs = (int *)malloc(sizeof(int)*n);
	if (s.valeurs == NULL) return (Serie){NULL, 0};
	return s;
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

void destruction_serie(Serie *ps)
{
	if (ps == NULL) return;
	free(ps->valeurs);
	ps->valeurs = NULL;
	ps->taille = 0;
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
	unsigned int n;
	printf("Nombre de valeurs: ");
	scanf("%u", &n);
	if (n == 0) return 1;
	Serie s = creation_serie(n);
	if (s.valeurs == NULL) return 1;
	for (unsigned int i = 0; i < n; i++)
	{
		printf("Valeur %u/%u: ", i+1, n);
		scanf("%d", &s.valeurs[i]);
	}
	
	printf("Serie: ");
	affiche_serie(s);
	printf("\n");
	
	Serie st = tri_croissant(s);
	printf("Serie triee: ");
	affiche_serie(st);
	printf("\n");
	
	printf("Moyenne: %f\n", moyenne(s));
	printf("Variance: %f\n", variance(s));
	printf("Mediane: %f\n", mediane(st));
	
	destruction_serie(&s);
	destruction_serie(&st);
	
	printf("Serie desallouee: valeurs = %p, taille = %u\n", s.valeurs, s.taille);
	printf("Serie triee desallouee: valeurs = %p, taille = %u\n", st.valeurs, st.taille);
	
	return 0;
}
