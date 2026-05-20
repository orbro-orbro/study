#include<stdio.h>
#include<stdlib.h>
long long Find(int* lose, int* win, int* use, int n, int x);
long long Max(long long a, long long b);
int main()
{
	int n, x;
	scanf("%d %d", &n, &x);
	int* lose = (int*)malloc((n + 1) * sizeof(int));
	int* win = (int*)malloc((n + 1) * sizeof(int));
	int* use = (int*)malloc((n + 1) * sizeof(int));
	for (int i = 1; i <= n; i++)
	{
		scanf("%d %d %d", &lose[i], &win[i], &use[i]);
	}
	printf("%lld", 5 * Find(lose, win, use, n, x));
	return 0;
}
long long Find(int* lose, int* win, int* use, int n, int x)
{
	long long** dp = (long long **)malloc((n + 1) * sizeof(long*));
	for (int i = 0; i <= n; i++)
	{
		dp[i] = (long long*)calloc((x + 1), sizeof(long long));
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 0; j <= x; j++)
		{
			if (use[i] > j)dp[i][j] = dp[i - 1][j] + lose[i];
			else
			{
				dp[i][j] = Max(dp[i - 1][j] + lose[i], dp[i - 1][j - use[i]] + win[i]);
			}
		}
	}
	int res = dp[n][x];
	for (int i = 0; i <= n; i++)
	{
		free(dp[i]);
	}
	free(dp);
	return res;
}
long long Max(long long a, long long b)
{
	if (a > b)return a;
	else return b;
}