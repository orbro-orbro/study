#include<stdio.h>
#include<stdlib.h>
int n, k;
int* arr;
void Sliding(int* ans)
{
	int head = 0, tail = -1; int index = 0;
	int* q = (int*)malloc(k * sizeof(int));
	for (int i = 0; i < n; i++)
	{
		while (head <= tail && arr[q[tail]] <= arr[i])tail--;
		q[++tail] = i;
		if (q[head] <= i - k)head++;
		if (i >= k - 1)ans[index++] = arr[q[head]];
	}
}
void Print(int* ans)
{
	for (int i = 0; i < n - k + 1; i++)printf("%d ", ans[i]);
}
int main()
{
	scanf("%d %d", &n, &k);
	arr = (int*)malloc(n * sizeof(int));
	for (int i = 0; i < n; i++)scanf("%d", &arr[i]);
	int* max;
	int* min;
	max = (int*)malloc((n - k + 1) * sizeof(int));
	min = (int*)malloc((n - k + 1) * sizeof(int));
	Sliding(max);
	for (int i = 0; i < n; i++)arr[i] = -arr[i];
	Sliding(min);
	Print(min);
	printf("\n");
	Print(max);
	return 0;
}