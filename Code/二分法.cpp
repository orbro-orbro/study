#include<stdio.h>
#include<math.h>
int main()
{
	double f(double x);                                
	                                                
	double x1 = -10, x2 = 10, t = 0;
	for (; fabs(f(t)) > pow(10, -5);)
	{
		if (f(t) * f(x1) > 0)x1 = t;
		else x2 = t;
		t = (x1 + x2) / 2;
	}
	printf("%f\n", t);
	return 0;
}
double f(double x)
{
	double  y;

	y = 2 * x * x * x - 4 * x * x + 3 * x - 6;
	return y;
}