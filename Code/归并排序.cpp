#include<stdio.h>
#include<stdlib.h>
void merge(int arr[], int mid, int left, int right);
void mergeSort(int arr[], int left, int right);
void printArray(int arr[], int n);
int main()
{
	int arr[100];
	int num;
	scanf("%d", &num);
	for (int i = 0; i < num; i++)scanf("%d", &arr[i]);
	mergeSort(arr, 0, num - 1);
	printArray(arr, num);
	return 0;
}
void merge(int arr[], int mid, int left, int right)
{
	int n1 = mid - left + 1;
	int n2 = right - mid;
	int* L = (int*)malloc(n1 * sizeof(int));
	int* R = (int*)malloc(n2 * sizeof(int));
	int i,j ;
	for (i = 0; i < n1; i++)
	{
		L[i] = arr[left + i];
	}
	for (j = 0; j < n2; j++)
	{
		R[j] = arr[mid+1+j];
	}
	i = 0; j = 0; int k = left;
	while (i < n1 && j < n2)
	{
		if (L[i] <= R[j])
		{
			arr[k] = L[i];
			i++;
		}
		else
		{
			arr[k] = R[j];
			j++;
		}
		k++;
	}
	while (i < n1)
	{
		arr[k] = L[i];
		i++; k++;
	}
	while (j < n2)
	{
		arr[k] = R[j];
		j++; k++;
	}
	free(L);
	free(R);
}
void mergeSort(int arr[], int left, int right)
{
	if (left < right)
	{
		int mid = left + (right - left) / 2;
		mergeSort(arr, left, mid);
		mergeSort(arr, mid + 1, right);
		merge(arr, mid, left, right);
	}
}
void printArray(int arr[], int n) {
	for (int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
}