 #include <stdio.h>
int sum(int a, int b); // function prototype declaration
int main()
{
    int c;
    c = sum(2,15); // function call
    printf("The Value Of C Is : %d\n ",c);
    //  printf("The Value Of C Is : %d\n ",c);
    return 0;
}
int sum(int a, int b)
{
    int result;
    // result =  a  -  b;
    result =  a  +  b;
    return result;
}