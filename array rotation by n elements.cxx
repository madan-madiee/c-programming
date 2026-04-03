#include <stdio.h>
int main(){
	int i,j,k,temp;
	int arr[5];
	int n = 5;
	printf("Enter 5 elements\n");
	
	for(i=0;i<5;i++){
		scanf("%d",&arr[i]);
	}
	printf("Enter number by which elememt should rotate\n");
		scanf("%d",&k);
		for(i=0;i<k;i++){
			temp=arr[n-1];
			for(j=n-1;j>0;j--){
				arr[j]=arr[j-1];
			}
			arr[0]=temp;
		}
		printf("After rotation\n");
		for(i=0;i<5;i++){
			printf("%d", arr[i]);
		}
		return 0;
}