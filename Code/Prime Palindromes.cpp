#include<stdio.h>
int main()
{
	int a, b;
	scanf("%d %d", &a, &b);
	int i; int w = 0;
	for (i = a; i <= b; i++)
	{
		int pr = 0;
		int j;
		for (j = 2; j <= i / 2; j++)
		{
			if (i % j == 0)
			{
				pr++; break;
			}
		}
		if (pr == 0)
		{
			int huiwen = 0; int num = i;
			for (; num > 0;)
			{
				huiwen = huiwen * 10 + num % 10;
				num = num / 10;
			}
			if(huiwen==i)
			{
				if (w == 0)printf("%d", i);
				else printf("\n%d", i);
				w++;
			}
		}
	}
	return 0;
}


