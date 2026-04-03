#include <stdio.h>
int main() {
	int i,j,even=0,odd=0;
	int arr[5];
	int *p;
	p=arr;
	printf("Enter 5 elements\n");
	for(i=0;i<5;i++){
		scanf("%d",&arr[i]);
	}
	for(j=0;j<5;j++){
		if(*(p+j)%2==0){
			even++;
		}
		else{
			odd++;
		}
	}
	printf("Number of even numbers is %d and odd numbers is %d",even,odd);
	return 0;
}