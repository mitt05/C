#include <stdio.h>
int fibonacci(int n);

int main()
{
    int n;
    printf("Enter the value of fibonacci:\n");
    scanf("%d", &n);
    printf("The fibonacci value of %d is : %d\n", n, fibonacci(n));
    return 0;
}
int fibonacci(int n)
{
    if (n == 0)

    {
        return 0;
    }
    else if (n == 1)
    {
        return 1;
    }
    else
    {
        return (fibonacci(n - 1) + fibonacci(n - 2));
    }
}