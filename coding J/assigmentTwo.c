#include <stdio.h>
int main(){
float amount=20000;
int pin=12345;
int userPin;
int option;
float withdraw; 
float neededWithdraw;
float deposit;


 	printf("Enter the PIN: ");
 	scanf("%d",&userPin);
 	
 	if(userPin==pin){ 
	  
 		printf("1.Check balance\n");
 		printf("2.Withdraw\n");
 		printf("3.Deposit\n");
 	
 	    printf("Which service do you need: ");
 	    scanf("%d",&option);
 	    
 	    switch(option){
 	    	case 1:
			printf("Your balance is: %.f",amount);
 	    	break;
 	    	
 	    	
			case 2:
			printf("how much do you want to withdraw: ");
 	    	scanf("%f",&withdraw);
 	    	
 	    	neededWithdraw = amount-withdraw;
 	    	//neededwithdraw = 20000-2000 
 	    	//neededwithdraw = 18000

 	    	if (withdraw<=0){
 	    	printf("You can not withdraw less than 0");
			 }
 	    	
 	    	else if(neededWithdraw<1000){
 	    		printf("Can not make withdraw when balance is less than 1000 ");
			 }
			 else {
			 	printf("You have withdrawn %f \n",withdraw);
			 	amount=amount-withdraw;
			 	//amount = 20000 - 2000
			 	//amount-=withdraw
			 	printf("Your balance is: %f",amount);
			 	
			 }
			 break;
			 
			 case 3:printf("How much do you want to deposit: ");
			        scanf("%f",&deposit);
			        amount=amount+deposit;
			        printf("You have deposited: %f\n",deposit);
			        printf("Your balance is: %f",amount);
			        break;
			        
			default:printf("Invalid option");
		 }
 	    
	 }
	 
	else {
	printf("Invalid PIN"); 	}
 	
	return 0;
}
