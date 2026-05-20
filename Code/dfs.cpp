#include<stdio.h>
#include<math.h>
void dfs(int index, int selected, int sum,int num[]);
int isPrime(int num);
int n, k, count = 0;
int main()
{
	int num[20];
	scanf("%d %d", &n, &k);
	int i;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &num[i]);
	}
	dfs(0, 0, 0,num);
	printf("%d", count);
	return 0;
}
void dfs(int index, int selected, int sum,int num[])
{
	if (selected == k)
	{
		if(isPrime(sum))count++;
		return;
	}
	for (int i = index; i < n; i++)
	{
		dfs(i + 1, selected + 1, sum + num[i],num);
	}
}
int isPrime(int num) 
{
	if (num < 2) return 0;      
	if (num == 2) return 1;    
	if (num % 2 == 0) return 0; 
	int limit = sqrt(num);
	for (int i = 3; i <= limit; i += 2) {
		if (num % i == 0) {
			return 0;
		}
	}
	return 1;
}