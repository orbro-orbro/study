#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void trans(char str[], int num[]);
int main()
{
	char str1[1000], str2[1000];
	int num1[1000] = { 0 }, num2[1000] = {0};
	scanf("%s", str1);
	scanf("%s", str2);
	trans(str1, num1); trans(str2, num2);
	int len1 = strlen(str1); int len2 = strlen(str2);
	int* ans =(int*) calloc(len1 + len2, sizeof(int));
	int i, j;
	for (i = len1 - 1; i >= 0; i--)
	{
		for (j = len2 - 1; j >= 0; j--)
		{
			int num = num1[i] * num2[j];
			int pos_low = i + j + 1;
			int pos_high = i + j;
			int sum = num + ans[pos_low];
			ans[pos_low] = sum % 10;
			ans[pos_high]+=sum/10;
		}
	}
	int start = 0;
	while (start < len1 + len2 && ans[start] == 0)start++;
	for (; start < len1 + len2 ; start++)
	{
		printf("%d", ans[start]);
    }
	free(ans);
	return 0;
}

void trans(char str[], int num[])
{
	int i;
	int len = strlen(str);
	for (i = 0; i < len; i++)
	{
		num[i] = str[i] - '0';
	}
}