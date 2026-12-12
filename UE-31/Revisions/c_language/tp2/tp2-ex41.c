#include <stdio.h>

int main()
{
	int n;
	printf("Entrer une valeur pour n: ");
	scanf("%d", &n);
	
	if (n == 1)
	{
		printf("(x+1)^%d = x + 1\n", n);
		return 0;
	}
	
	if (n == 0)
	{
		printf("(x+1)^%d = 1\n", n);
		return 0;
	}
	
	printf("(x+1)^%d = x^%d", n, n);
	
	for (int i = 1; i < n; i++)
	{
		int fact_n = 1;
		for (int j = n; j >= 1; j--) fact_n *= j;
		int fact_k = 1;
		for (int j = i; j >= 1; j--) fact_k *= j;
		int fact_nk = 1;
		for (int j = n-i; j >= 1; j--) fact_nk *= j;
		
		if (n-i != 1)
		{
			printf(" + %dx^%d", fact_n/(fact_k*fact_nk), n-i);
		}
		else
		{
			printf(" + %dx", fact_n/(fact_k*fact_nk));
		}
		
	}
	
	printf(" + 1\n");
	
	return 0;
}
