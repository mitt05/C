#include <stdio.h>

int main()
{
    int n, prime = 1;
    int i = 2;
    printf("Enter The number:\n");
    scanf("%d", &n);
    while (i < n)
    {
        n % i == 0;
        i++;
     if (n%i!=0)
     {
      prime =0;
      break;
     }
     
    }
    if (prime == 0)
    {
        printf("this is a not prime number\n");
    }
    else
    {
        printf("this is a prime number\n");
    }

    return 0;
}