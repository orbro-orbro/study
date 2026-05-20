#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char preorder[30];
char inorder[30];
char postorder[30];
int postindex;
int findroot(char root, int instart, int inend)
{
	for (int i = instart; i <= inend; i++)
	{
		if (inorder[i] == root)return i;
	}
}
void buildPost(int prestart, int instart, int inend)
{
	if (instart > inend)return;
	char root = preorder[prestart];
	int inRootIndex = findroot(root, instart, inend);
	int leftsize = inRootIndex - instart;
	buildPost(prestart + 1, instart, inRootIndex);
	buildPost(prestart + 1 + leftsize, inRootIndex + 1, inend);
	postorder[postindex++] = root;
}
int main()
{
	scanf("%s", inorder);
	scanf("%s", preorder);
	int n = strlen(inorder);
	postindex = 0;
	buildPost(0, 0, n - 1);
	postorder[n] = '\0';
	printf("%s", postorder);
	return 0;
}