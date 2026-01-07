#include <stdio.h>
void morning(); // Functoin prototype
void afternoon();
void night();

int main()
{
    morning(); // function cal;

    return 0;
}

void morning()
{
    printf("  Hye ! Good Morning Mit \n"); // Fnction definition
    afternoon();
}
void afternoon()
{
    printf("  Hye ! Good Afternoon Mit \n"); // Fnction definition
    night();
}
void night()
{
    printf("  Hye ! Good Night Mit \n"); // Fnction definition
    // afternoon();        ----->   it goes to infinite loop
}