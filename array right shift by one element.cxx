#include <stdio.h>
int main()
{
	int i, j, x, k;
	int arr[5];
	int *p;
	p=arr;
	printf("Enter 5 elemnts\n");
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &arr[i]);
	}
	x = *(p + 4);
	for (j = 4; j>0; j--)
	{
		*(p + j) =*(p + j - 1);
	}
	*p = x;
	printf("After right shift");
	for (k = 0; k < 5; k++)
	{
		printf("%d", arr[k]);
	}
	return 0;
}
