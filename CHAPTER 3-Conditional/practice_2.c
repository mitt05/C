#include <stdio.h>

int main()
{
    int maths, scince, english;
    float total;
    printf("enter maths marks:\n");
    scanf("%d", &maths);

    printf("enter scince marks:\n");
    scanf("%d", &scince);

    printf("enter english marks:\n");
    scanf("%d", &english);
    total = (maths + scince + english) / 3;
    if (total < 40 || (maths < 33) || (scince < 33) || (english < 33))

    {
        printf("your total percentage is %f and you are failed\n", total);
    }
    else
    {

        printf("your total percentage is %f and you are passed\n", total);
    }

    return 0; 
}