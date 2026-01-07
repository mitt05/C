#include <stdio.h>
void wrong_swap(int a, int b);
void swap(int *a, int *b);
int main()
{
    int x = 17, y = 18;
    printf("The value of X and Y before swap is %d and %d\n ", x, y);
   // wrong_swap(x, y);  // will not work due to call by value
   swap(&x, &y);  // will work due to call by refrence
    printf("The value of X and Y before swap is %d and %d\n ", x, y);
    return 0;
}
void wrong_swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
}
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}