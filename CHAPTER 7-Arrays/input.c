#include <stdio.h>

int main() // allocate space for 5 integers
{
    int mark[5];
    printf(" Enter the mark of subject 1: ");
    scanf("%d", &mark[0]);
    printf(" Enter the mark of subject 2: ");
    scanf("%d", &mark[1]);
    printf(" Enter the mark of subject 3: ");
    scanf("%d", &mark[2]);
    printf(" Enter the mark of subject 4: ");
    scanf("%d", &mark[3]);
    printf(" Enter the mark of subject 5: ");
    scanf("%d", &mark[4]);

    printf(" your subject marks is: %d %d %d %d and %d\n", mark[0],
           mark[1], mark[2], mark[3], mark[4]);
    return 0;
}