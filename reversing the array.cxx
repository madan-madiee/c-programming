#include <stdio.h>
int main()
{
	int arr[5];
	int *p;
	p = arr;
	int i, j, k, temp, l;
	printf("Enter 5 elements");
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &arr[i]);
	}
	printf("Array is ");
	for (j = 0; j < 5; j++)
	{
		printf("%d\t", *(p + j));
	}
	for (k = 0; k < 5 / 2; k++)
	{
		temp = *(p+k);
		*(p+k) = *(p+4-k);
		*(p+4-k) = temp;
	}
	printf("\nReversed array ");
	for (l = 0; l < 5; l++)
	{
		printf("%d\t", *(p + l));
	}
	return 0;
}
