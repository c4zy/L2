#include <stdio.h>
#define N 6

void affiche(int t[], unsigned int n)
{
	if (n == 0) return;
	printf("[ %d", t[0]);
	for (unsigned int i = 1; i < n; i++)
	{
		printf(", %d", t[i]);
	}
	printf(" ]\n");
}

void tri_bulle(int t[], unsigned int n)
{
	if (n <= 1) return;
	for (unsigned int f = n-1; f > 0; f--)
	{
		for (unsigned int i = 0; i < f; i++)
		{
			if (t[i] > t[i+1])
			{
				int tmp = t[i];
				t[i] = t[i+1];
				t[i+1] = tmp;
			}
		}
	}
}

void main()
{
	int t[N];
	for (int i = 0; i < N; i++)
	{
		printf("Element %d/%d: ", i+1, N);
		scanf("%d", &t[i]);
	}
	
	printf("Tableau original: ");
	affiche(t, N);
	
	tri_bulle(t, N);
	
	printf("Tableau triee: ");
	affiche(t, N);
}
