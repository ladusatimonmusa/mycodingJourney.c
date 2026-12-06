#include <stdio.h>
main()
{
	int option;
	float length,width,area;
	
	printf("1. Rectangle \n2.Square \n3. Circle \n4. Triangle \n");
	printf("Choose the whose area you want to calculate:");
	scanf("%d",&option);
	
	switch(option){1
	case 1:printf("we shall calculate the area of reactangle\n");
	printf("Enter the length and width values \n");
	scanf("%f %f",&length,&width);
	area=length*width;
	printf("The area is %.3f\n",area);
	break;
	
//	default:printf("Invalid Input, Enter numbers between 1 and 4\n");
}

//    case 2:printf("Enter the square width:");
//    scanf("%d %d",&width,&length);
//    area=width*width;
//    printf("Area of a square is %d \n",area);
//    break;
    	

    
	return 0;
}
