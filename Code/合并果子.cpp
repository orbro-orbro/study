#include<stdio.h>
#include<stdlib.h>
#define int long long
int n;
int* heap;
int size = 0;
int head = 1;
void swap(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}
void up(int i)
{
	while (i > 1 && heap[i / 2] > heap[i])
	{
		swap(&heap[i / 2], &heap[i]);
		i /= 2;
	}
}
void down(int i)
{
	int t = i;
	int left = 2 * i;
	int right = 2 * i + 1;
	if (left <= size && heap[i] > heap[left])
	{
		t = left;
	}
	if (right <= size && heap[i] > heap[right])
	{
		t = right;
	}
	if (t != i)
	{
		swap(&heap[t], &heap[i]);
		down(t);
	}
}
int pop()
{
	int min = heap[1];
	heap[1] = heap[size--];
	down(1);
	return min;
}
int main()
{
	scanf("%d", &n);
	heap = (int*)malloc((n + 1) * sizeof(int));
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &heap[++size]);
		up(size);
	}
	int ans = 0;
	while (size > 1)
	{
		int a = pop();
		int b = pop();
		int sum = a + b;
		ans += sum;
		heap[++size] = sum;
		up(size);
	}
	printf("%lld", ans);
	free(heap);
	return 0;
}