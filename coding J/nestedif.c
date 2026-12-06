#include <stdio.h>

int main(){
	int age;
	printf("Enter your age: ");
	scanf("%d",&age);
	
	
	if (age>=18 && age <= 100){
		printf("You are an adult\n");
	}
	
	else if (age>=12 && age<=17){
		printf("You are a teenger\n");
	}
	else if (age >= 5 && age <= 11 ){
		printf("you are a babyteen\n");
	}
	else if (age >0 && age <=4){
		printf("Your are a baby\n");
	}
	else {
		printf("Your are supposed be dead");
	}
	

	
	return 0;
}
