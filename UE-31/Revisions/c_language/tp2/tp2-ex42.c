#include <stdio.h>
#include <math.h>

int main()
{
	int x, y, n, res = 0;	
	printf("Entrer (x y n): ");
	scanf("%d %d %d", &x, &y, &n);
	
	if (n == 0)
	{
		printf("(%d + %d)^%d = %d\n", x, y, n, 1);
		return 0;
	}
	if (n == 1)
	{
		printf("(%d + %d)^%d = %d\n", x, y, n, x+y);
		return 0;
	}
	
	for (int k = 0; k <= n; k++)
	{
		int fn = 1;
		for (int i = n; i >= 1; i--) fn *= i;
		int fk = 1;
		for (int i = k; i >= 1; i--) fk *= i;
		int fnk = 1;
		for (int i = n-k; i >= 1; i--) fnk *= i;
		int c = fn/(fk*fnk);
		int px = 1;
		for (int i = 1; i <= n-k; i++) px *= x;
		int py = 1;
		for (int i = 1; i <= k; i++) py *= y;
		res += c*px*py;
	}
	
	printf("(%d + %d)^%d = %d\n", x, y, n, res);
	return 0;
}
