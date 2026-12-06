#include <stdio.h>
int main(){
int arr[5],n,i;
int sum,max,min;
float average;

printf("Enter the size of array: ");
scanf("%d",&n);

if(n <=0 || n > 100)
{
	printf("Invalid size of array! ");
	return 0;
	
}
for(i=0;i <n;i++)
{
	printf("Enter the element %d: ",i+1);
	scanf("%d",arr[i]);
	}	
	
	max = min = arr[0];
	
	printf("\n Array elements: ");
	
	for(i=0;i<n;i++)
{
	printf("%d", arr[i]);
	}	
	
	
	return 0;
}
