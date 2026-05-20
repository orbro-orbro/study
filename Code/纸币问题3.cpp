#include<stdio.h>
#include<stdlib.h>
#define mod 1000000007
int Find(int coins[], int amt, int n);
int main()
{
	int n, w;
	scanf("%d %d", &n, &w);
	int* coins = (int*)malloc((n + 1) * sizeof(int));
	for (int i = 1; i <= n; i++)scanf("%d", &coins[i]);
	printf("%d", Find(coins, w, n));
	return 0;
}
int Find(int coins[], int amt, int n)
{
	int** dp = (int**)malloc((n + 1) * sizeof(int*));
	for (int i = 0; i <= n; i++)
	{
		dp[i] = (int*)calloc(amt + 1, sizeof(int));
	}
	for (int i = 0; i <= n; i++)dp[i][0] = 1;
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= amt; j++)
		{
			if (j < coins[i])dp[i][j] = dp[i - 1][j] % mod;
			else
			{
				dp[i][j] = (dp[i - 1][j] + dp[i][j - coins[i]]) % mod;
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