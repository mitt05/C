#include <stdio.h>
int sum(int a);

int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    printf("The sum of first n natural number is : %d\n", sum(n));
    return 0;
}
int sum(int a)
{
    int x;
    if (a == 0)
    {
        return 0;
    }
    else
    {
        return a + sum(a - 1);
    }
}