#include <stdio.h>

int main()
{
    int i = 354;
    int *j = &i;
    int **k = &j;

    // Adderess

    printf("%u\n", &i);
    printf("%u\n", j);
    printf("%d\n", *(&j));
    printf("%d\n\n", **(&k)); // of-->i

    printf("%u\n", &j);
    printf("%u\n", k);
    printf("%u\n\n", *(&k)); // of-->j

    printf("%u\n\n", &k); // of-->k

    // value of i

    printf("%d\n", i);
    printf("%d\n\n", *(&i));

    printf("%d\n", *j);
    printf("%d\n\n", **(&j));

    printf("%d\n", **k);
    printf("%d\n\n", ***(&k));
    return 0;
}