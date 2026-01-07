#include <stdio.h>
#include <string.h>
int strcpy(char *st2, char *st1)
{
      int temp;
    for (int i = 0; i < 35; i++)
    {
        temp = st1;
        st1 = st2;
        st2 = temp;
    }
}

int main()
{
    char st1[35];
    char st2[35];
    printf("Enter the value of st1 : ");
    gets(st1);
    int c = strcpy(st2, st1);
    printf(" Now the st2 is : %d ", c);
    return 0;
}