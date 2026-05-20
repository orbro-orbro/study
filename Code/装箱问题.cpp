#include<stdio.h>
#include<stdlib.h>
int Max(int a, int b);
int Find(int V, int n, int* cost);
int main()
{
	int V, n;
	scanf("%d", &V);
	scanf("%d", &n);
	int* cost = (int*)malloc((n + 1) * sizeof(int));
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &cost[i]);
	}
	printf("%d", Find(V, n, cost));
	return 0;
}
int Find(int V, int n, int* cost)
{
	int** dp = (int**)malloc((n + 1) * sizeof(int*));
	for (int i = 0; i <= n; i++)
	{
		dp[i] = (int*)calloc((V + 1) , sizeof(int));
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= V; j++)
		{
			if (j < cost[i])dp[i][j] = dp[i - 1][j];
			else
			{
				dp[i][j] = Max(dp[i - 1][j], dp[i - 1][j - cost[i] ]+cost[i]);
			}
		}
	}
	int res = V - dp[n][V];
	for (int i = 0; i <= n; i++)
	{
		free(dp[i]);
	}
	free(dp);
	return res;
}
int Max(int a, int b)
{
	if (a > b)return a;
	else return b;
}