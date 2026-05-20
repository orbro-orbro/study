#include<stdio.h>
#include<stdlib.h>
#define int long long
int N;
int M;
int* arr;
int Check(int limit)
{
	int count = 1;
	int sum = 0;
	for (int i = 1; i <= N; i++)
	{
		if (sum + arr[i] > limit)
		{
			count++;
			sum = arr[i];
		}
		else
		{
			sum += arr[i];
		}
	}
	return count <= M;
}
int main()
{
	scanf("%d %d", &N, &M);
	arr = (int*)malloc((N + 1) * sizeof(int));
	int right = 0; int left = 0;
	for (int i = 1; i <= N; i++)
	{
		scanf("%d", &arr[i]);
		right += arr[i];
		if (arr[i] > left)left = arr[i];
	}
	int ans = right;
	while (left <= right)
	{
		int mid = left + (right - left) / 2;
		if (Check(mid))
		{
			ans = mid;
			right = mid - 1;
		}
		else
		{
			left = mid + 1;
		}
	}
	printf("%ll", ans);
	return 0;
}