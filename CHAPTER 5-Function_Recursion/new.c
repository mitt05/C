#include <stdio.h>

int main()
{
    int first = 0, second = 1, i, n, sum = 0;
    printf("Enter the value of terms:\n");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        if (n <= 1)
        {
            sum = i;
        }
        else
        {
            sum = first + second;
            first = second;
            second = sum;
        }
        printf("The fibonacci series is :%d\n", sum);
    }
    return 0;
}