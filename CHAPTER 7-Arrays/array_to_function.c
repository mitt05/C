#include <stdio.h>
// void printArray(int *ptr, int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         printf(" The value of element %d is %d \n", i + 1, *(ptr + i));
//     }
// }

void printArray(int ptr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf(" The value of element %d is %d \n", i + 1, ptr[i]);
    }
    ptr[2] = 18; // this value will be changes is arr array of main as well
}
int main()
{
    int arr[] = {12, 18, 14, 15, 16};
    printArray(arr, 5);
    printf("%d", arr[2]);

    return 0;
}
