#include<stdio.h>
#include<stdlib.h>
#include<float.h>
#include<math.h>

#define float double

int start;
int n;
// 1. 使用 DBL_MAX 确保初始值足够大
float ans = DBL_MAX;
int* state;
float** pos;
float** dist;
float total;
int count;

float getdist(int a, int b)
{
	if (a == b) return 0;
	// 防止精度问题，使用更小的阈值或者确保初始化 dist 为 0 (calloc 已经是 0)
	// 如果距离真的是 0 (重合点)，这里会重新计算，也没问题
	if (dist[a][b] > 1e-9) return dist[a][b];

	float D = sqrt((pos[a][0] - pos[b][0]) * (pos[a][0] - pos[b][0]) +
		(pos[a][1] - pos[b][1]) * (pos[a][1] - pos[b][1]));
	dist[a][b] = D;
	dist[b][a] = D;
	return D;
}

void dfs(int k)
{
	if (state[k] != 0) return;

	state[k] = 1;
	count++;

	if (count == n)
	{
		// 计算完整路径长度
		float final_dist = total + getdist(0, start);
		if (final_dist < ans)
		{
			ans = final_dist;
		}

		state[k] = 0;
		count--;
		return;
	}

	for (int i = 1; i <= n; i++)
	{
		if (state[i] != 0) continue;

		float d = getdist(k, i);

		// 2. 【关键修改】放宽剪枝条件 或 暂时移除剪枝
		// 原代码：if (total + d < ans) 
		// 问题：浮点误差可能导致 total+d 略大于 ans 从而误删最优解
		// 修改：增加一个 eps 容差，或者对于小 N 直接不剪枝
		// 这里使用带容差的剪枝：只有当明显大于 ans 时才剪掉
		if (total + d < ans + 1e-9)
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
	if (scanf("%d", &n) != 1) return 0;

	if (n == 0) {
		printf("0.00");
		return 0;
	}

	state = (int*)calloc(n + 1, sizeof(int));
	pos = (float**)malloc((n + 1) * sizeof(float*));
	for (int i = 0; i <= n; i++) pos[i] = (float*)calloc(2, sizeof(float));

	dist = (float**)malloc((n + 1) * sizeof(float*));
	for (int i = 0; i <= n; i++) dist[i] = (float*)calloc(n + 1, sizeof(float));

	for (int i = 1; i <= n; i++)
	{
		scanf("%lf %lf", &pos[i][0], &pos[i][1]);
	}

	for (int i = 1; i <= n; i++)
	{
		total = 0;
		count = 0;
		start = i;

		// 每次循环前理论上 state 都是全 0，因为 dfs 会回溯
		// 但为了保险，可以检查一下，不过你的回溯逻辑是对的

		dfs(i);

		state[i] = 0;
	}

	printf("%.2f", ans);

	free(state);
	for (int i = 0; i <= n; i++) { free(pos[i]); free(dist[i]); }
	free(pos); free(dist);

	return 0;
}