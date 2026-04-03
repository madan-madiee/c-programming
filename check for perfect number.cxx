#include <stdio.h>
int main(){
	int n,sum,temp,i;
	printf("Enter any number\n");
	scanf("%d",&n);
	temp=n;
	sum=0;
	for(i=1;i<n;i++){
		
		if(n%i==0){
			sum=sum+i;
		}
	}
	if(sum==temp){
		printf("Perfect number\n");
	}
	else 
	printf("Not perfect number\n");
	return 0;
}
	