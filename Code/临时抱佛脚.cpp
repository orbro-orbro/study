#include<stdio.h>
#include<stdlib.h>
int max(int a, int b)
{
	if (a > b)return a;
	else return b;
}
int DP(int n, int* arr,int target)
{
	int** dp;
	dp = (int**)malloc((n + 1) * sizeof(int*));
	for (int i = 0; i <= n; i++)dp[i] = (int*)calloc(target+1, sizeof(int));
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= target; j++)
		{
			if (j >= arr[i])dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - arr[i]] + arr[i]);
			else dp[i][j] = dp[i - 1][j];
		}
	}
	int ans = dp[n][target];
	for (int i = 0; i <= n; i++)free(dp[i]);
	free(dp);
	return ans;
}
int main()
{
	int s[4];
	int homework[21];
	scanf("%d %d %d %d", &s[0], &s[1], &s[2], &s[3]);
	int ans = 0;
	for (int i = 0; i < 4; i++)
	{
		int sum = 0;
		for (int j = 1; j <= s[i]; j++)
		{
			scanf("%d", &homework[j]);
			sum += homework[j];
		}
		ans += sum-DP(s[i], homework, sum / 2);
	}
	printf("%d", ans);
	return 0;
}