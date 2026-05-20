#include<stdio.h>
#include<stdlib.h>
int* stone;
int L, N, M;
int Check(int limit)
{
	int total = 0;
	int now = 0;
	for (int i = 1; i <= N+1; i++)
	{
		if (stone[i] - stone[now] < limit)
		{
			total++;
		}
		else now = i;
	}
	return total <= M;
}
int main()
{
	scanf("%d %d %d", &L, &N, &M);
	stone = (int*)malloc((N + 2) * sizeof(int));
	stone[0] = 0;
	stone[N + 1] = L;
	for (int i = 1; i <= N; i++)scanf("%d", &stone[i]);
	int left = 0;
	int right = L;
	int ans = -1;
	while (left <= right)
	{
		int mid = left + (right - left) / 2;
		if (Check(mid))
		{
			ans = mid;
			left = mid + 1;
		}
		else right = mid - 1;
	}
	printf("%d", ans);
	return 0;
}