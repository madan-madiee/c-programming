#include <stdio.h>
int main() {
	int n,sum,i,temp;
	sum=0;
	printf("Enter any number to reduce it to single digit");
	scanf("%d",&n);
	temp=n;
	if(n<0) 
	n=-n;
	rep:
	while(n){
		i=n%10;
		sum=sum+i;
		n=n/10;
	}
	if(n>9){
		n=sum;
		goto rep;
	}
	printf("the single digit of entered number %d is %d",temp,sum);
	return 0;
}
		