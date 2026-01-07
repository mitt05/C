#include <stdio.h>
float average(int a, int b, int c);

int main()
{
    int a, b, c;
    printf("Enter the value of a:\n");
    scanf("%d", &a);
    printf("enter the value of b:\n");
    scanf("%d", &b);
    printf("Enter the value of c:\n");
    scanf("%d", &c);

    printf(" The average of %d,%d,%d  is : %.2f\n", a, b, c, average(a, b, c));
    return 0;
}

float average(int a, int b, int c)
{
    float resulte;
    resulte = (float)(a + b + c) / 3;

    return resulte;
}