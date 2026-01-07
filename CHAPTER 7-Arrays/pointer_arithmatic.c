#include <stdio.h>

int main()
{
    int i = 17; // 4 byte
    int *ptr = &i;
    printf("The value of ptr is %u \n ", ptr);
    ptr++;
    printf("The value of ptr is after increment is :%u \n ", ptr);
    ptr--;
    printf("The value of ptr is after decrement is :%u \n\n ", ptr);

    char c = 'm'; // 1 byte
    char *pttr = &c;
    printf("The value of pttr is %u \n ", pttr);
    pttr++;
    printf("The value of pttr is after increment is :%u \n ", pttr);
    pttr--;
    printf("The value of pttr is after decrement is :%u \n\n ", pttr);

    double f = 19; // 8 byte
    double *ptttr = &f;
    printf("The value of ptttr is %u \n ", ptttr);
    ptttr++;
    printf("The value of ptttr is after increment is :%u \n ", ptttr);
    ptttr--;
    printf("The value of ptttr is after decrement is :%u \n\n ", ptttr);

    return 0;
}