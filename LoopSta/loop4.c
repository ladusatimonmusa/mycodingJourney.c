#include <stdio.h>
int main(){
	int i,j,ans;
	printf("I\t J \n");
	for(i=1,j=10;i<=10;i++,j--)
	{
		ans=j*i;
		printf("%d x %d = %d\n",i,j,ans);
	}

	return 0;
}
//Write a program to calculate and display multiplication of any
//number say x from 1 to 10. where x is an input from the user
