//# P1011[NOIP 1998 提高组] 车站

//## 题目描述

//火车从始发站（称为第 $1$ 站）开出，在始发站上车的人数为 $a$，然后到达第 $2$ 站，在第 $2$ 站有人上、下车，但上、下车的人数相同，因此在第 $2$ 站开出时（即在到达第 $3$ 站之前）车上的人数保持为 $a$ 人。从第 $3$ 站起（包括第 $3$ 站）上、下车的人数有一定规律：上车的人数都是前两站上车人数之和，而下车人数等于上一站上车人数，一直到终点站的前一站（第 $n - 1$ 站），都满足此规律。现给出的条件是：共有 $n$ 个车站，始发站上车的人数为 $a$，最后一站下车的人数是 $m$（全部下车）。试问 $x$ 站开出时车上的人数是多少？//


#include<stdio.h>
int main()
{
	void UP(int up[21]);
	int up[21], down[21];
	int total[21], count, all;
	int m, x;
	scanf("%d", &total[1]);
	up[1] = total[1]; up[2] = total[1];
	total[2] = total[1];
	down[1] = 0; down[2] = total[1];
	scanf("%d", &all);
	scanf("%d %d", &m, &x);
	UP(up);
	for (count = 3; count <= x; count++)
	{
		down[count] = up[count - 1];
		total[count] = total[count - 1] + up[count] - down[count];
	}
	printf("%d", total[x-1]);
	return 0;
}
void UP(int up[21])
{
	int i;
	for (i = 3; i <= 20; i++)up[i] = up[i - 1] + up[i - 2];
}