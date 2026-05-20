#include<stdio.h>
#include<stdlib.h>
int times = 0;
int* arr;
int** chess;
int ans = 0;
void Diag(int x, int y, int n,int k)
{
	for (int i = 1; i <= n; i++)
	{
		int tx = x - i;
		int ty = y - i;
		if (tx < 1 || ty < 1)break;
		chess[tx][ty] += k;
	}
	for (int i = 1; i <= n; i++)
	{
		int tx = x - i;
		int ty = y + i;
		if (tx < 1 || ty > n)break;
		chess[tx][ty] += k;
	}
	for (int i = 1; i <= n; i++)
	{
		int tx = x + i;
		int ty = y + i;
		if (tx > n || ty > n)break;
		chess[tx][ty] += k;
	}
	for (int i = 1; i <= n; i++)
	{
		int tx = x + i;
		int ty = y - i;
		if (tx > n || ty < 1)break;
		chess[tx][ty] += k;
	}
}
void Print(int n)
{
	for (int i = 1; i <= n; i++)printf("%d ", arr[i]);
	printf("\n");
}
void dfs(int x, int n)
{
	if (x > n)
	{
		ans++;
		if (times < 3)Print(n);
		times++;
		return;
	}
	for (int y = 1; y <= n; y++)
	{
		if (!chess[x][y])
		{
			arr[x] = y;
			for (int i = 1; i <= n; i++)
			{
				chess[i][y]--;
				chess[x][i]--;
			}
			Diag(x, y, n, -1);
			chess[x][y] = 1;
			dfs(x + 1, n);
			for (int i = 1; i <= n; i++)
			{
				chess[i][y]++;
				chess[x][i]++;
			}
			Diag(x, y, n, 1);
			chess[x][y] = 0;
		}
	}
	return;
}
int main()
{
	int n;
	printf("hello");
	scanf("%d", &n);
	arr = (int*)malloc((n + 1) * sizeof(int));
	chess = (int**)malloc((n + 1) * sizeof(int*));
	for (int i = 0; i <= n; i++)chess[i] = (int*)calloc(n + 1, sizeof(int));
	dfs(1, n);
	printf("%d", ans);
	return 0;
}