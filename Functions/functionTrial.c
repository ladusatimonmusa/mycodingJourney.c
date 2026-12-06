#include <stdio.h>



//function
//return type

void add(){
	int first,second;
	printf("enter the first number: ");
	scanf("%d",&first);
	printf("enter the second number: ");
	scanf("%d",&second);
	
	int results = first + second;
	printf("The answer is : %d", results );
	
}

void sub(int first, int second){
	printf("The answer is : %d", first-second );
	
}

int multiply(int first, int second){
	return first * second;
	
}



int main(){
	
//	add();
	sub(10,2);
	printf("\n");
	sub(897,78);
	printf("\n");
	int results = multiply(5,5);
	printf("the mulitplication is %d",results);

	
	
	
	return 0;
}
