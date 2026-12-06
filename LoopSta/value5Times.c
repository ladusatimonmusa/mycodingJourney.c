//	WRITE A PROGRAM TO CALCILATE THE SUM OF ANY 5 INTEGERS USING LOOP
#include <stdio.h>
int main(){
	int i=1,x,sum=0;
	while(i<=5){
		printf("Enter the value to add: ");
		scanf("%d",&x);
		sum=sum+x;
		i++;
	}
printf("The summation is %d\n", sum);
	
	return 0;
}
