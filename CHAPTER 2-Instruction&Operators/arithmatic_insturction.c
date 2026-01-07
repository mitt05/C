#include <stdio.h>

int main()
{
    int a = 18;
    int b = 9;

    printf("The value of a + b is : %d\n", a + b);
    printf("The value of a - b is : %d\n", a - b);
    printf("The value of a * b is : %d\n", a * b);
    printf("The value of a / b is : %d\n", a / b);
    printf("The value of a & b is : %d\n", a % b);
// for int&int-->int   int&float-->float  float&float-->float
    printf("The value of 3,0 / 9 is : %f\n", 3.0 / 9);

    return 0;
}