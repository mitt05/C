#include<stdio.h>

int main()
{
    int num,i;
    int fact=1;
    i=1;
printf("\n Enter any number:");
scanf("%d",&num);
while (i<=num)
{
    fact = fact * i;
    i++;
}
printf("\n factorial %d = %d",num,fact);
    return 0;
}
   
  