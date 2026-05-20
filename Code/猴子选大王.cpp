#include<stdio.h>
int main()
{
	int n, m,a[100];
	scanf("%d %d", &n, &m);
	int count = 1, i=1,out=0;
	for (; i <= n; i++)a[i] = 1;
	for (i=1;out < n - 1;)
	{
		if (a[i] == 1)
		{
			if (count % m == 0)
			{
				a[i] = 0;
				out++;
			}
			count++;
		}
		i = i % n + 1;
	}
	for (i = 1; i <= n; i++)
	{
		if (a[i] == 1)printf("%d",i-1);
	}
	return 0;
}