#include<stdio.h>
int main()
{
	double x,d,i,f;
	x = 1.5;
	for (i = 1; i <= 10; i++)
	{
		d = 6 * x * x - 8 * x + 3;
		f = 2 * x * x * x - 4 * x * x + 3 * x - 6;
		x = -f / d + x;
	};
	printf("%f", x);
	return 0;
}