#include<stdio.h>
#include<string.h>
void reverse(char str[]);
void trans(char str[], int num[]);
int Max(int a, int b);
int main()
{
	char str1[1000], str2[1000];
	int num1[1000] = { 0 }, num2[1000] = { 0 };
	int ans[1005] = { 0 };
	scanf("%s", str1);
	scanf("%s", str2);
	reverse(str1);
	reverse(str2);
	int i;
	int Len;
	int max = Max(strlen(str1), strlen(str2));
	trans(str1, num1);
	trans(str2, num2);
	for (i = 0; i < max; i++)
	{
		ans[i] = num1[i] + num2[i]+ans[i];
		if (ans[i] > 9)
		{
			ans[i] = ans[i] % 10;
			ans[i + 1]+= 1;
		}
	}
	if (ans[max] != 0)
	{
		Len = max+1;
	}
	else Len = max;
	for (i = Len - 1; i >= 0; i--)printf("%d", ans[i]);
	return 0;
}
void reverse(char str[])
{
	int length = strlen(str);
	int i;
	for (i = 0; i <length / 2; i++)
	{
		char temp;
		temp = str[i];
		str[i] = str[length - 1 - i];
		str[length - 1 - i] = temp;
	}
}
int Max(int a, int b)
{
	if (a > b)return a;
	else return b;
}
void trans(char str[], int num[])
{
	int i;
	for (i = 0; i < strlen(str); i++)
	{
		num[i] = str[i] - '0';
	}
}