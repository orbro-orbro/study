#include<stdio.h>
#include<stdlib.h>
typedef int long long;
int* Arr;
int* Sum;
int N;
int K;
int Check(int i, int j)
{
	return Sum[j] == Sum[i - 1];
}
int main()
{
	int count = 0;
	scanf("%d %d", &N, &K);
	Arr = (int*)malloc((N + 1) * sizeof(int));
	Sum = (int*)malloc((N + 1) * sizeof(int));
	for (int i = 1; i <= N; i++)
	{
		scanf("%d", &Arr[i]);
	}
	Sum[1] = (Arr[1])%K;
	for (int i = 2; i <= N; i++)
	{
		Sum[i] = (Sum[i - 1] + Arr[i])%K;
	}
	for (int i = 1; i <= N; i++)
	{
		for (int j = i; j <= N; j++)
		{
			if (Check(i, j))count++;
		}
	}
	printf("%d", count);
	return 0;
}