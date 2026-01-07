#include <stdio.h>
#define MAX_ROWS 10
#define MAX_COLS 10
void display(int arr[MAX_ROWS][MAX_COLS], int rows, int cols)
{
    printf(" Array contents:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int rows;
    printf("Enter rows:");
    scanf("%d", &rows);

    int cols;
    printf("Enter cols:");
    scanf("%d", &cols);

    int arr[MAX_ROWS][MAX_COLS];

    printf("Enter elements of the array:\n");

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("row [%d] and coulm  [%d] is : \n", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    display(arr, rows, cols);

    return 0;
}