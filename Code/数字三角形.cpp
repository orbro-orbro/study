#include<stdio.h>
#include<stdlib.h>
int Find(int** num, int r);
int Max(int a, int b);
int main()
{
	int r;
	scanf("%d", &r);
	int** num = (int**)malloc((r + 1) * sizeof(int*));
	for (int i = 0; i <= r; i++)
	{
		num[i] = (int*)calloc(r + 1, sizeof(int));
	}
	for (int i = 1; i <= r; i++)
	{
		for (int j = 1; j <= i; j++)scanf("%d", &num[i][j]);
	}
	printf("%d", Find(num, r));
	return 0;
}
int Find(int** num, int r)
{
	int** dp= (int**)malloc((r + 1) * sizeof(int*));
	for (int i = 0; i <= r; i++)
	{
		dp[i] = (int*)calloc(r + 1, sizeof(int));
	}
	dp[1][1] = num[1][1];
	for (int i = 2; i <= r; i++)
	{
		for (int j = 1; j <= i; j++)
		{
			if (j == 1)dp[i][j] = dp[i - 1][j] + num[i][j];
			else if (j == i)dp[i][j] = dp[i - 1][j - 1] + num[i][j];
			else
			{
				dp[i][j] = Max(dp[i - 1][j - 1], dp[i - 1][j]) + num[i][j];
			}
		}
	}
	int max = dp[r][1];
	for (int j = 2; j <= r; j++)
	{
		if (dp[r][j] > max)max = dp[r][j];

	}
	for (int i = 0; i <= r; i++)
	{
		free(dp[i]);
	}
	free(dp);
	return max;
}
int Max(int a, int b)
{
	if (a > b)return a;
	else return b;
}