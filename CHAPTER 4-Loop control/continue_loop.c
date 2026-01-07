#include <stdio.h>

int main()
{
    int n;
    printf("enter the value of n \n");
    scanf("%d", &n);
    int skip = 8, i = 0;
    while (i < n)
    {
        i++;
        if (i == skip)
        {
            continue;
        }
        else
        {
            printf("%d\n", i);
        }
    }
    return 0;
}