#include<stdio.h>

int main()
{
    //97-122 = a-z ASCII Values
    char ch;

    printf("Enter the character:\n");
    scanf("%c",&ch);
    if(ch<=122 && ch>=97){
        printf(" IT is lowercase\n");
    }
    else{
        printf(" IT is not lowercase\n");
    }
    return 0;
}