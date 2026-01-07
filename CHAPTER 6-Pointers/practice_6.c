#include <stdio.h>
int multi(int a)
{
    return a = a * 10;
}
int main()
{
    int i = 4;
    // multi(i);
    printf("%d\n", multi(i));
    return 0;
}