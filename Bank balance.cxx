#include <stdio.h>
#include <stdlib.h>
int main () {
	float x,y,z,bank_balance;
	char gender,f;
	printf("Enter your bank balance\n");
	scanf("%f",&bank_balance);
	printf("Enter your gender; type m for male and f for female\n");
	scanf(" %c",&gender);
	if(gender=='f'){
		if(bank_balance>5000){
			x=(bank_balance*0.05)+bank_balance;
			printf("bank balance is %f\n",x);
		}
		else{
			y=(bank_balance*0.02)+bank_balance;
			printf("bank balance is %f",y);
		} 
	}
	
		
	else{
			z=(bank_balance*0.02)+bank_balance;
			printf("bank balance is %f",z);
	}
	return 0;
}
	
	
	
	
	
			
			
	