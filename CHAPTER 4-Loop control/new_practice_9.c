#include<stdio.h>

int main()
{
     int i =1,  factiourial = 1;
    int n;
    printf("\n Enter any number:");
scanf("%d",&n);
    while (i <=n)
    {
        factiourial *= i;
         i++;
    }
    printf("the value of factiourial %d is : %d\n ", n, factiourial);
    return 0;
}