#include<stdio.h>
#include<stdlib.h>
int* heap;
int n;
int size = 0;
void swap(int *a, int *b)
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
	if (left <= size && heap[left] < heap[t])t = left;
	if (right <= size && heap[right] < heap[t])t = right;
	if (t != i)
	{
		swap(&heap[i], &heap[t]);
		down(t);
	}
}
void solve1()
{
	int num;
	scanf("%d", &num);
	heap[++size] = num;
	up(size);
}
void solve2()
{
	printf("%d", heap[1]);
}
void solve3()
{
	heap[1] = heap[size--];
	if (size > 0)down(1);
}
int main()
{
	scanf("%d", &n);
	heap = (int*)malloc((n + 1) * sizeof(int));
	for (int i = 1; i <= n; i++)
	{
		int op;
		scanf("%d", &op);
		if (op == 1)solve1();
		if (op == 2)solve2();
		if (op == 3)solve3();
	}
	return 0;
}