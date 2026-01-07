#include <stdio.h>
void printTable(int *arr, int num, int n)
{
    printf("The multiplication table of %d is:\n", num);
    for (int i = 0; i < n; i++)
    {
        arr[i] = num * (i + 1);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d X %d = %d\n", num, i + 1, arr[i]);
    }
    printf("**********************************\n\n");
}
int main()
{
    int i;
    int j;

    printf("Enter the number want you table : ");
    scanf("%d", &i);
    printf("\n");

    printf("Enter the value you want : ");
    scanf("%d", &j);
    printf("\n");

    int arr[i][j];

    printTable(arr[0], i, j);

    return 0;
}