//Write a program that calculates the sum of integers from 1 to 5.

#include <stdio.h>
int main(){
int sum = 0;
int i;

for(i = 1; i <= 5; i++){
	sum = sum+i;
}
printf("%d",sum);

return 0;
}

