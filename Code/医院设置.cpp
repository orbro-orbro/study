#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#include<string.h>
int n;
int *people;
int *left;
int *right;
int *father;
int* depth;
int GetDist(int a, int b)
{
	int Dist = 0;
	int deptha = 0, depthb = 0;
	int tempa = a, tempb = b;
	if (depth[a] != 0)deptha = depth[a];
	else
	{
		while (tempa != 0)
		{
			deptha++;
			tempa = father[tempa];
		}
		depth[a] = deptha;
	}
	if (depth[b] != 0)depthb = depth[b];
	else 
	{
		while (tempb != 0)
		{
			depthb++;
			tempb = father[tempb];
		}
		depth[b] = depthb;
	}
	tempa = a; tempb = b;
	while (deptha > depthb)
	{
		tempa = father[tempa];
		Dist++;
		deptha--;
	}
	while (deptha < depthb)
	{
		tempb = father[tempb];
		Dist++;
		depthb--;
	}
	while (tempa != tempb)
	{
		tempa = father[tempa];
		tempb = father[tempb];
		Dist += 2;
	}
	return Dist;
}
int main()
{
	scanf("%d", &n);
	people = (int*)malloc((n + 1) * sizeof(int));
	left = (int*)malloc((n + 1) * sizeof(int));
	right = (int*)malloc((n + 1) * sizeof(int));
	father = (int*)calloc((n + 1) ,sizeof(int));
	depth = (int*)calloc((n + 1), sizeof(int));
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &people[i]);
		scanf("%d", &left[i]);
		scanf("%d", &right[i]);
		if (left[i] != 0)father[left[i]] = i;
		if (right[i] != 0)father[right[i]] = i;
	}
	int ans = INT_MAX;
	for (int i = 1; i <= n; i++)
	{
		int total = 0;
		for (int j = 1; j <= n; j++)
		{
			total += people[j] * GetDist(i, j);
		}
		if (total < ans)ans = total;
	}
	printf("%d", ans);
	return 0;
}