#include<stdio.h>
#include<stdlib.h>
int* diff;
int* score;
void BuidDiff(int n)
{
	diff[0] = score[0];
	for (int i = 1; i < n; i++)diff[i] = score[i] - score[i - 1];
}
void Change(int left, int right, int scr)
{
	diff[left] = diff[left] + scr;
	diff[right + 1] = diff[right + 1] - scr;
}
void Recover(int n)
{
	score[0] = diff[0];
	for (int i = 1; i < n; i++)score[i] = diff[i] + score[i - 1];
}
int Min(int n)
{
	int min = score[0];
	for (int i = 1; i < n; i++)
	{
		if (score[i] < min)min = score[i];
	}
	return min;
}
int main()
{
	int n,m;
	int left, right, scr;
	scanf("%d %d", &n,&m);
	diff = (int*)malloc((n+1) * sizeof(int));
	score = (int*)malloc(n * sizeof(int));
	for (int i = 0; i < n; i++)scanf("%d", &score[i]);
	BuidDiff(n);
	for (int i = 0; i < m; i++)
	{
		scanf("%d %d %d", &left, &right, &scr);
		Change(left-1, right-1, scr);
	}
	Recover(n);
	printf("%d", Min(n));
	return 0;
}