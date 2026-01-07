#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int number, guess, nguesses = 1;
    srand(time(0));
    number = rand() % 100 + 1; // Generates a random number between 1 to 100
    // printf("The number is\n %d\n", number); 
    // <----  show the which is the random number
    // Keep running the loop until the number is guessd
    printf("Guess a  the number between 1 to 100:\n ");
    do
    {
        
        scanf("%d", &guess);
        if (guess > number)
        {
            printf("Lower number please !\n");
        }
        else if (guess < number)
        {
            printf("Higher number please !\n");
        }
        else
        {
            printf("You guessed it in %d attems\n", nguesses);
        }
        nguesses++;
    } while (guess != number);

    return 0;
}