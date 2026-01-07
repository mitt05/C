#include <stdio.h>

int main()
{
    int age;
    int vippass = 0;
    vippass = 14;

    printf("Enter youe age:\n");
    scanf("%d", &age);
    if ((age <= 70 && age >= 18) || (vippass == 14))
    {
        printf("you can drive a car\n");
    }
    else
    {
        printf("you cann't drive a car\n");
    }
    return 0;
}