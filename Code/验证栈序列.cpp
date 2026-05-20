#include<stdio.h>
#include<stdlib.h>
typedef struct
{
	int* base;
	int* top;
}*Stack;
void EnStack(Stack S, int e);
void DeStack(Stack S);
int main()
{
	int q;
	scanf("%d", &q);
	for (int i = 0; i < q; i++)
	{
		int n;
		scanf("%d", &n);
		int* push = (int*)malloc(n * sizeof(int));
		int* pop = (int*)malloc(n * sizeof(int));
		int* now = pop;
		for (int j = 0; j < n; j++)
		{
			scanf("%d", &push[j]);
		}
		for (int j = 0; j < n; j++)
		{
			scanf("%d", &pop[j]);
		}
		Stack S = (Stack)malloc(sizeof(*S));
		S->base = (int*)malloc((n+1)*sizeof(int));
		S->top = S->base;
		for (int j = 0; j < n; j++)
		{
			EnStack(S, push[j]);
			while ( *(S->top - 1) == *now)
			{
				DeStack(S);
				now++;
			}
		}
		printf("After loop: top - base = %ld\n", S->top - S->base);
		if (S->top == S->base)printf("Yes\n");
		else printf("No\n");
	}
}
void EnStack(Stack S, int e)
{
	*S->top = e;
	S->top++;
}
void DeStack(Stack S)
{
	S->top--;
}