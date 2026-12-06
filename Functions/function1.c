//Find 2 to power 3: 2^3;

#include <stdio.h>
#include <math.h>
int main(){
int i, result=1, a, x,large;

printf("Enter the denominator and exponent values\n");
scanf("%d %d ",&a,&x);

result=pow(a,x);

printf("Deminator results=%d \n",result);
//result=pow(4,3);

//	result=result*a;
	
//	printf("RESULT=%d\n",result);
	large=fmax(a,x);
	printf("The largest is %d \n",large);	
	
	return 0;
}
