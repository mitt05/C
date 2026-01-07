#include <stdio.h>
void multi(int *a);
int main()
{
    int i = 4;
    multi(&i);
    printf("%d\n", i);
    return 0;
}
void multi(int *a)
{

    *a = (*a) * 10;
}