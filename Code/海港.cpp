#include<stdio.h>
#include<stdlib.h>
typedef struct
{
	int time;
	int cnt;
	int *people;
}*Ship;
int country[100005] = { 0 };
int main()
{
	int n;
	scanf("%d", &n);
	Ship Q; 
	Q = (Ship)calloc((n + 1), sizeof(*Q)); 
	int front = 1; int distinct = 0;
	for (int i = 1; i <= n; i++)
	{
		int count = 0;
		scanf("%d", &Q[i].time);
		scanf("%d", &Q[i].cnt);
		Q[i].people = (int*)malloc(Q[i].cnt * sizeof(int));
		for (int j = 0; j < Q[i].cnt; j++)
		{
			scanf("%d", &Q[i].people[j]);
			int c = Q[i].people[j];
			if (country[c] == 0)distinct++;
			country[c]++;
		}
		while (Q[i].time - Q[front].time > 86400)
		{
			for (int j = 0; j < Q[front].cnt; j++) {
				int c = Q[front].people[j];
				country[c]--;
				if (country[c] == 0) {
					distinct--;
				}
			}
			free(Q[front].people); // ±ÜÃâÄÚ´æÐ¹Â©
			front++;
		}

		printf("%d", distinct);
	}
	return 0;
}