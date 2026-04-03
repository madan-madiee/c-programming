#include <stdio.h>
int main(){
	int arr[5];
	int *p;
	int x,j;
	int *q;
	q=&x;
	p=arr;
	printf("Enter 5 elements\n");
	for(int i=0;i<5;i++){
		scanf("%d",&arr[i]);
	}
	for(int i =0;i<5;i++){
		printf("%d",arr[i]);
	}
	printf("\n");
	x=*p;
	
	for(j =0;j<4;j++){
		*(p+ j)=*(p+j+1);
	}
	*(p+j)=x;
	for(int k =0;k<5;k++){
		printf("%d",arr[k]);
	}
	return 0;
}
	