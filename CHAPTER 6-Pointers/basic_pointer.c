#include <stdio.h>

int main()
{
    int i = 8;
    int *j;
    j = &i;
    // int *j = &i;
    printf("Add i =%u \n", &i);
    printf("Add i =%u\n", j);
    printf("Add j = %u\n", &j);


    
    printf("VAlue i=%d\n ", i);
    printf("VAlue i=%d\n ", *(&i));
    printf("VAlue i=%d\n ", *j);

    printf("VAlue j=%d\n ",*(&j));
    return 0;
}