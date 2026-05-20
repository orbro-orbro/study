#include<stdio.h>
int n,total;
int temp[12];
int yanghui[12][12];
int found = 0;
void dfs( int selected);
int SUM();
int main()
{
	scanf("%d", &n);
	scanf("%d", &total);
	int i,j;
	for (i = 0; i < n; i++)
	{
		yanghui[i][0] = 1; yanghui[i][i] = 1;
	}
	for (i = 2; i < n; i++)
	{
		for (j = 1; j < i; j++)yanghui[i][j] = yanghui[i - 1][j - 1] + yanghui[i - 1][j];
	}
	dfs( 0);
}
void dfs( int selected)
{
	if (found == 1)return;
	int currentSum = 0;
	for (int i = 0; i < selected; i++)
		currentSum += temp[i] * yanghui[n - 1][i];
	if (currentSum > total) return;
	if (selected == n)
	{
		int po = SUM();
		if (po == total)
		{
			int i;
			for (i = 0; i < n; i++)
			{
				if (i == 0)printf("%d", temp[i]);
				else printf(" %d", temp[i]);
			}
			found = 1;
			return;
		}
		else return;
	}
	int k;
	for (k = 0; k < n; k++)
	{
		int used = 0;
		for (int i = 0; i < selected; i++)
		{
			if (temp[i] == k+1)
			{
				used = 1; break;
			}
		}
		if (used != 1)
		{
			temp[selected] = k+1;
			dfs(selected + 1);
			if (found)return;
		}
	}
}
int SUM()
{
	int sum = 0; int i;
	for (i = 0; i < n; i++)sum = sum + yanghui[n - 1][i] * temp[i];
	return sum;
}