#include <stdio.h>
void swap(int*x,int*y);
int main(){
	int a,b;
	a=3;
	b=4;
	printf("Before swapping a=%d b=%d\n",a,b);
	swap(&a, &b);
	printf ("\nAfter swapping a=%d,b=%d\n",a,b);
	return 0;
}

	void swap(int*x,int*y){
		int temp;
		temp=*x;
		*x=*y;
		*y=temp;
	}