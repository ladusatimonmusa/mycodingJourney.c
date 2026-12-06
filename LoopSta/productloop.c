//WRITE A PROGRAM TO CALCULATE factorial of 4.
#include <stdio.h>
int main(){
	int i=1,x,product=1;
	while(i<=4){
	
	printf("Enter the value to calculate: \n ");
	scanf("%d",&x);
	product=product*x;
	printf("The product is: %d\n  ",product);
	i++;
		
	}
return 0;	
	
}
