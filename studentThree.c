#include <stdio.h>
int main()
{
char letter;
char firstname[20];
int age;
float amount;
printf("What is your fevorite character:");
scanf("%c",&letter);
printf("What is your firt name:");
scanf("%s",&firstname);
printf("How old are you?");
scanf("%d",&age);
printf("How much do you have? \n");
scanf("%f",&amount);

printf("\n\n\n DISPLAYINT THE VALUES \n");
printf("%s is %d years old. %s fevorite letter is %c",firstname,age,firstname,letter); 
printf("\n %s have %.2f in bank",firstname,amount);

return 0;
}
