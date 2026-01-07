#include <stdio.h>

void printadd(int a)
{
    printf("The address of variable  i is %u\n ", &a);
}
int main()
{
    int i = 18;
    printf("The value of variable i is %d\n", i);
    printadd(i);
    printf("The address of variable i is %u\n", &i);

    return 0;
}