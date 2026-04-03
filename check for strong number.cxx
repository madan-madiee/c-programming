#include <stdio.h>
int main(){
	int n,fac,sup=0,i,k,dig,z,temp;
	printf("Enter any number");
	scanf("%d",&n);
	temp=n;
    while(n>0){
		dig=n%10;
		fac=1;
		k=dig;
		for(i=1;i<=dig;i++){
		
			fac=fac*i;
		
			
		
		}
		z=fac;
		sup=sup+z;
		n=n/10;
	}
	if(temp==sup){
		printf("Its a strong number");
	}
	else
	printf("Not a strong number");
	return 0;
}
	