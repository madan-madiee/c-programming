#include <stdio.h>
int main(){
	int *p,*q;
	int i,j;
	int arr1[5]={1,2,3,4,5};
	int arr2[5];
	p=arr1;
	q=arr2;
	for(i=0;i<5;i++){
		*(q+i)=*(p+i);
	}
	for(j=0;j<5;j++){
		printf("%d",arr2[j]);
	}
	return 0;
}
		