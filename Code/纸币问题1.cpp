#include<stdio.h>
#include<stdlib.h>
int Find(int n, int val[], int amt);
int Min(int a, int b);
int main()
{
	int n,amt;
	scanf("%d %d", &n,&amt);
	int val[1000];
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &val[i]);
	}
	printf("%d", Find(n, val, amt));
}
int Find(int n, int val[], int amt)
{
	int** dp = (int**)malloc((n + 1) * sizeof(int*));
	for (int i = 0; i <= n; i++)
	{
		dp[i] = (int*)calloc(amt + 1, sizeof(int));
	}
	int Max = amt + 1;
	for (int c = 0; c <= amt; c++)dp[0][c] = Max;
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= amt; j++)
		{
			if (val[i] > j)dp[i][j] = dp[i - 1][j];
			else
			{
				dp[i][j] = Min(dp[i - 1][j], dp[i][j - val[i]] + 1);
			}
		}
	}
	int res = dp[n][amt];
	for (int i = 0; i <= n; i++) 
	{
		free(dp[i]); 
	}
	free(dp); 
	return res;
}
int Min(int a, int b)
{
	if (a < b)return a;
	else return b;
}