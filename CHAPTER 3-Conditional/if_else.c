#include <stdio.h>

int main()
{
    int age;

    printf("Enter youe age:\n");
    scanf("%d", &age);
    if (age <= 90)
    {
        printf("you can drive a car\n");
    }
    else
    {
        printf("you cann't drive a car\n");
    }
    return 0;
}