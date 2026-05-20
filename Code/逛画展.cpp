#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
int n, m;
int* paint;
int* ans;
int* mem;
int Judge()
{
	for (int i = 1; i <= m; i++)
	{
		if (mem[i] == 0)return 0;
	}
	return 1;
}
int main()
{
	int length;
	scanf("%d %d", &n, &m);
	paint = (int*)malloc((n + 1) * sizeof(int));
	ans = (int*)calloc(3, sizeof(int));
	ans[0] = INT_MAX;
	mem = (int*)calloc(m+ 1 , sizeof(int));
	for (int i = 1; i <= n; i++)scanf("%d", &paint[i]);
	int start = 1, end = m;
	for (int i = 1; i <= m; i++)mem[paint[i]]++;
	while (end <= n)
	{
		while(Judge())
		{
			length = end - start + 1;
			if (length < ans[0])
			{
				ans[0] = length;
				ans[1] = start;
				ans[2] = end;
			}
			mem[paint[start]]--;
			start++;
		}
		end++;
		if(end<=n)mem[paint[end]]++;
	}
	printf("%d %d", ans[1], ans[2]);
	return 0;
}