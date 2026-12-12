#include <stdio.h>
#define N 5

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

void tri_selection(int t[], unsigned int n)
{
	unsigned int d = 0;
	while (d < n-1)
	{
		unsigned int min = d;
		unsigned int i = d+1;
		while (i < n)
		{
			if (t[i] < t[min])
			{
				min = i;
			}
			i++;
		}
		int tmp = t[min];
		t[min] = t[d];
		t[d] = tmp;
		d++;
	}
}

int main()
{
	int t[N];
	for (int i = 0; i < N; i++)
	{
		printf("Element %d/%d: ", i+1, N);
		scanf("%d", &t[i]);
	}
	
	printf("Tableau original: ");
	affiche(t, N);
	
	tri_selection(t, N);
	
	printf("Tableau triee: ");
	affiche(t, N);
	
	return 0;
}
