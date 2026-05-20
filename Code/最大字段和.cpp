#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	scanf("%d", &n);
	int* num = (int*)malloc((n + 1) * sizeof(int));
	for (int i = 1; i <= n; i++)scanf("%d", &num[i]);
	int* sum = (int*)malloc((n + 1) * sizeof(int));
	sum[1] = num[1];
	for (int i = 2; i <= n; i++)sum[i] = sum[i - 1] + num[i];
	int min = sum[1], max = sum[1];
	for (int i = 1; i <= n; i++)
	{
		if (sum[i] > max)max = sum[i];
		if (sum[i] < min)min = sum[i];
	}
	printf("%d", max - min);
	return 0;
}