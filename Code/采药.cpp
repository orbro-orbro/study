#include<stdio.h>
#include<stdlib.h>
int Find(int* time, int* val, int T,int n);
int Max(int a, int b);
int main()
{
	int T, M;
	scanf("%d %d", &T, &M);
	int* time = (int*)malloc((M + 1) * sizeof(int));
	int* val = (int*)malloc((M + 1) * sizeof(int));
	printf("%d", Find(time, val, T, M));
	return 0;
}
int Find(int* time, int* val, int T, int n)
{
	int** dp = (int**)malloc((n + 1) * sizeof(int*));
	for (int i = 0; i <= n; i++)
	{
		dp[i] = (int*)calloc(T + 1, sizeof(int));
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= T; j++)
		{
			if (time[i] > j)
			{
				dp[i][j] = dp[i - 1][j];

			}
			else
			{
				dp[i][j] = Max(dp[i - 1][j],dp[i - 1][j - time[i] + val[i]] );
			}
		}
	}
	int res = dp[n][T];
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