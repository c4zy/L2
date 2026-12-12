#include <stdio.h>

int main()
{
	float moy = 0;
	int x;
	int cptr = 0;
	printf("Entrer un nombre (<0 pour terminer): ");
	scanf("%d", &x);
	int continuer = (x >= 0);
	while (continuer)
	{
		moy += x;
		cptr++;
		printf("Entrer un nombre (<0 pour terminer): ");
		scanf("%d", &x);
		continuer = (x >= 0);
	}
	printf("Moyenne: %f\n", (cptr != 0) ? moy/cptr : 0);
	return 0;
}
