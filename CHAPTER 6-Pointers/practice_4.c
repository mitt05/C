#include <stdio.h>
void clcsum(int a, int b, int *sum);
void clcavg(int x, int y, float *avg);
int main()
{
    int j = 17, k = 18;
    int sum;
    float avg;
    clcsum(j, k, &sum);
    printf("The sum of %d and %d is : %d \n ", j, k, sum);
    clcavg(j, k, &avg);
    printf("The avg of %d and %d is : %.2f \n ", j, k, avg);
    return 0;
}
void clcsum(int a, int b, int *sum)
{
    *sum = a + b;
}
void clcavg(int x, int y, float *avg)
{
    *avg = (float)(x + y) / 2;
}