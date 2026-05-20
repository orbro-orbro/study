#include<stdio.h>
#include<stdlib.h>
#include<float.h>
#include<math.h>
#define float double
int start;
int n;
float ans = 1e8;
int* state;
float** pos;
float** dist;
float total;
int count;
float getdist(int a, int b)
{
	if (a == b)return 0;
	if (dist[a][b] > 1e-9)return dist[a][b];
	else
	{
		float D = sqrt((pos[a][0] - pos[b][0]) * (pos[a][0] - pos[b][0]) + (pos[a][1] - pos[b][1])*(pos[a][1] - pos[b][1]));
		dist[a][b] = D;
		dist[b][a] = D;
	}
	return dist[a][b];
}
void dfs(int k)
{
	if (state[k] != 0)return;
	state[k] = 1;
	count++;
	if (count == n)
	{
		if (total < ans)
		{
			ans = total+getdist(0,start);
			
		}
		state[k] = 0;
		count--;
		return;
	}
	for (int i = 1; i <= n; i++)
	{
		if (state[i] != 0)continue;
		float d = getdist(k, i);
		if (total + d < ans)
		{
			total += d;
			dfs(i);
			total -= d;
		}
	}
	state[k] = 0;
	count--;
}
int main()
{
	scanf("%d", &n);
	state = (int*)calloc(n + 1, sizeof(int));
	pos = (float**)malloc((n + 1) * sizeof(float*));
	for (int i = 0; i <= n; i++)pos[i] = (float*)calloc(2, sizeof(float));
	dist = (float**)malloc((n + 1) * sizeof(float*));
	for (int i = 0; i <= n; i++)dist[i] = (float*)calloc(n + 1, sizeof(float));
	for (int i = 1; i <= n; i++)
	{
		scanf("%lf %lf", &pos[i][0], &pos[i][1]);
	}
	for (int i = 1; i <= n; i++)
	{
		total = 0;
		count = 0;
		start = i;
		dfs(i);
		state[i] = 0;
	}
	printf("%.2f", ans);
	return 0;
}