#include <stdio.h>
int main(){
	int i,j,k,l;
	int arr[5];
	int max,max2;
	int *p;
	p=arr;
	printf("Enter 5 elements\n");
	for(i=0;i<5;i++){
		scanf("%d",&arr[i]);
	}
	max=*p;
	max2=*p;
	for(j=1;j<5;j++){
		if(*(p+j)>max){
			
			max2=max;
			max=*(p+j);
		}
		else(*(p+j)>max2  &&  *(p+j)!=max);{
			max2=*(p+j);
		}
	}
			
	
	printf("The second largest number is %d",max2);
	return 0;
}
		

	
		
		
	