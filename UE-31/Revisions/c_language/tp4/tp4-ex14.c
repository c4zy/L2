#include <stdio.h>
#define N 7

void inverse(int t[], unsigned int n)
{
	if (n == 0) return;
	for (unsigned int i = 0; i < n/2 ; i++)
	{
		int tmp = t[i];
		t[i] = t[n-1-i];
		t[n-1-i] = tmp;
	}
}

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

int main()
{
	int t[N];
	for (int i = 0; i < N;  i++)
	{
		printf("Element %d/%d: ", i+1, N);
		scanf("%d", &t[i]);
	}
	printf("Tableau original: ");
	affiche(t, N);
	inverse(t, N);
	printf("Tableau inverse: ");
	affiche(t, N);
	return 0;
}
