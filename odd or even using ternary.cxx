#include <stdio.h>
int main(){
	int n,r;
	printf("Enter a number");
	scanf("%d",&n);
	r=n&1;
	(r==1)?printf("Odd"):printf("Even");
	return 0;
}