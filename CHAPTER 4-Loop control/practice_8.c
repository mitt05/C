#include <stdio.h>

int main()
{
    int i = 1, factiourial = 1;
    int n;
    printf("Enter The one Value Of factiourial :\n");
    scanf("%d",& n);
    for (i = 1; i <= n; i++)
    {
        factiourial *= i;
    }
    printf("the value of factiourial %d is : %d\n ", i, factiourial);
    return 0;
}
