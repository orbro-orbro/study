#include<stdio.h>
#include<stdlib.h>
int n;
int** arr;
int** diff;
void Change(int startX, int startY, int endX, int endY)
{
	for (int i = startX; i <= endX; i++) 
	{
		diff[i][startY] += 1;
		diff[i][endY + 1] -= 1;
	}
}
void Recover()
{
	for (int i = 0; i < n; i++)
	{
		arr[i][0] = diff[i][0];
		for (int j = 1; j < n; j++)arr[i][j] = arr[i][j - 1] + diff[i][j];
	}
}
void Print()
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
}
int main()
{
	int m;
	int x1, y1, x2, y2;
	scanf("%d", &n);
	scanf("%d", &m);
	arr = (int**)malloc(n * sizeof(int*));
	for (int i = 0; i < n; i++)
	{
		arr[i] = (int*)calloc(n, sizeof(int));
	}
	diff = (int**)malloc((n+1) * sizeof(int*));
	for (int i = 0; i <= n; i++)
	{
		diff[i] = (int*)calloc(n+1, sizeof(int));
	}
	for (int i = 0; i < m; i++)
	{
		scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
		Change(x1-1, y1-1, x2-1, y2-1);
	}
	Recover();
	Print();
	return 0;
}