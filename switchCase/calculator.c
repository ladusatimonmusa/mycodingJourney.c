#include <stdio.h>
main(){
float num1,num2;
char operator;

printf("Enter the first number:");
scanf("%f",&num1);

printf("Enter an operator (+,-,*,/):");
scanf(" %c" , &operator);

printf("Enter the second number:");
scanf("%f", &num2);

switch(operator){
	case '+':
	printf("Result: %.2f", num1+ num2);
	break;
	
	case '-':
		printf("Result: %.2f", num1 - num2);
		break;
		
	case '*':
		printf("Result: %.2f", num1 * num2);
		break;
		
    case '/':
    	printf("Result: %.2f", num1 / num2);
    	break;
	
	default:
	printf("Invalid operator");
	  
}

	return 0;
}
