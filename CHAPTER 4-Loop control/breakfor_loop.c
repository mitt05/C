#include <stdio.h>

int main()
{
    int i;
    int n;
    scanf("%d",&n);
    for (i =10; i<=1000; i++)
    {
        printf("%d\n",i);
        if (n==i)
        {
            break;
        }
    }
    return 0;
}