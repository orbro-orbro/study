#include<stdio.h>
int main()
{
	int a[100];
	int n, i, count=0, e=0;
	scanf("%d", &n);
	for (i = 1; i <= n; i++)a[i] = 0;
	i = 1;
	for (; e < n-1;)
	{
		if (a[i] == 0)
		{
			count++;
			if (count % 3 == 0)
			{

				a[i] = 1;
				e++;
			}
		}
		i = i % n + 1;
	}
	for (i = 1; i <= n; i++)
	{
		if (a[i] == 0)printf("%d",i);
	}

}