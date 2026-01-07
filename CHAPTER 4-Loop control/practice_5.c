#include <stdio.h>

int main()
{
    int i = 0, sum, n = 10;
    // for (i = 0; i <= n; i++)
    // {
    //     sum += i;
    // }
    while (i <= 10)
    {
        sum += i;
        i++;
    }

    printf("The Value Of sum (1 To 10) Is %d", sum);
    return 0;
}