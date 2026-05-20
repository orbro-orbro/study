#include<stdio.h>
#include<string.h>
char preorder[10];
char inorder[10];
char postorder[10];
int preIndex;
int Findindex(char c,int start,int end)
{
	for (; start <= end; start++)
	{
		if (inorder[start] == c)return start;
	}
}
void Pre(int postend,int instart, int inend)
{
	if (instart > inend)return;
	char root = postorder[postend];
	preorder[preIndex++] = root;
	int inrootIndex = Findindex(root, instart, inend);
	int rightsize = inend-inrootIndex;
	Pre(postend - rightsize - 1, instart, inrootIndex - 1);
	Pre(postend - 1, inrootIndex + 1, inend);
}
int main()
{
	scanf("%s", inorder);
	scanf("%s", postorder);
	preIndex = 0;
	int n = strlen(inorder);
	Pre(n - 1, 0, n - 1);
	preorder[n] = '\0';
	printf("%s", preorder);
	return 0;
}