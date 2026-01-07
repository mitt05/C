#include <stdio.h>

int main()
{
    int mark[5];
    for (int i = 0; i < 5; i++)
    {
        printf(" Enter the mark of stufent %d: ", i + 1);
        scanf("%d", &mark[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        printf(" the mark of stufent %d is : %d \n", i + 1, mark[i]);
    }

    return 0;
}