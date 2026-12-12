#include <stdio.h>

int main()
{
	int x = 1, y = 1, z = 1;
	printf("x=%d, y=%d, z=%d\n", x, y, z);
	++x || (++y > z && (y*++z));
	printf("x=%d, y=%d, z=%d\n", x, y, z);
	return 0;
}
