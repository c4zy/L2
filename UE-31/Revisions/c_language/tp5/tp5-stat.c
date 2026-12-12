#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int *creation_serie(unsigned int n)
{
	if (n == 0) return NULL;
	return (int *)malloc(sizeof(int)*n);
}

void affiche_series(int *s, unsigned int n)
{
	if (s == NULL) return;
	if (n == 0)
	{
		printf("( )\n");
		return;
	}
	printf("( %d", s[0]);
	for (unsigned int i = 1; i < n; i++)
	{
		printf(", %d", s[i]);
	}
	printf(" )");
}

void destruction_serie(int **ps)
{
	if (ps == NULL || *ps == NULL) return;
	free(*ps);
	*ps = NULL;
}

float moyenne(int *s, unsigned int n)
{
	if (n == 0) return NAN;
	if (s == NULL) return NAN;
	float moy = 0;
	for (unsigned int i = 0; i < n; i++)
	{
		moy += s[i];
	}
	return moy / n;
}

float variance(int *s, unsigned int n)
{
	if (s == NULL) return NAN;
	if (n == 0) return NAN;
	float var = 0;
	for (unsigned int i = 0; i < n; i++)
	{
		var += (s[i] - moyenne(s, n))*(s[i] - moyenne(s, n));
	}
	return var / n;
}

int *tri_croissant(int *s, unsigned int n)
{
	if (s == NULL) return NULL;
	if (n == 0) return NULL;
	int *st = creation_serie(n);
	if (st == NULL) return NULL;
	for (unsigned int i = 0; i < n; i++)
	{
		st[i] = s[i];
	}
	for (unsigned int f = n-1; f >= 1; f--)
	{
		for (unsigned int i = 0; i < f; i++)
		{
			if (st[i] > st[i+1])
			{
				int tmp = st[i];
				st[i] = st[i+1];
				st[i+1] = tmp;
			}	
		}
	}
	return st;
}

float mediane(int *s, unsigned int n)
{
	if (s == NULL) return NAN;
	if (n == 0) return NAN;
	int *st = tri_croissant(s, n);
	if (st == NULL) return NAN;
	float med = 0;
	if (n%2 == 0)
	{
		med = st[n/2-1];
	}
	else
	{
		med = st[(n+1)/2-1];
	}
	destruction_serie(&st);
	return med;
}

int main()
{
	unsigned int n = 5;
	int *s = creation_serie(n);
	if (s == NULL) return 1;
	for (unsigned int i = 0; i < n; i++)
	{
		printf("Element %u/%u: ", i+1, n);
		scanf("%d", &s[i]);
	}
	
	printf("La valeur mediane de ");
	affiche_series(s, n);
	printf(" est %f\n", mediane(s, n));
	
	destruction_serie(&s);
	return 0;	
}
