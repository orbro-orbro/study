#include<stdio.h>
#include<math.h>
int main()
{
	int a[101];
	int i,j;
	for (i = 1; i <= 100; i++)a[i] = i;
	for (i = 2; i <= 100; i++)
	{
		if (a[i] != 0) for (j = i + 1; j <= 100; j++)
		{
			if (a[j] % a[i] == 0) a[j] = 0;
		}
	}
	for (i = 2; i <= 100; i++)
	{
		if (a[i] != 0)printf("%d\n", a[i]);
		
	}
	return 0;
}