#include <stdio.h>

int main()
{
    printf("*** multiplication table***\n");
    //    scanf("%d",&n);
    for (int i = 10; i; i--)
    {
        printf(" 4 X %d = %d\n ", i, 4 * i);
    }
    return 0;
}