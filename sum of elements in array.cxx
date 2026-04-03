#include <stdio.h>
int main()
{
	int sum, j, i;
	int arr[5];
	int *p;
	sum = 0;
	p = arr;
	printf("Enter 5 elements");
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (j = 0; j < 5; j++)
	{
		sum = sum + *(p + j);
	}
	printf("Sum is %d", sum);
	return 0;
}
