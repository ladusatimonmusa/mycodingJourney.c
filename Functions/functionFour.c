#include <stdio.h>

	void largest(int x, int y){
		if(x>y){
		printf("%d is the largest \n",x);
	}
	else{
		printf("%d is largest \n",y);
	}
}

int addition(int x, int y){
	return x + y;
	
}



int main(){
largest(12,8);  //function call
addition(5,5); //function call
int	n;
printf("Enter the value to square:");
scanf("%d",&n);	
	
	return 0;
}
	
	
	


