#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // NUMBER GUESSING GAME

    int isGameOver = 0;
    int guess = 0;
    int guessCount = 0;

    srand(time(NULL));
    int randMin = 1;
    int randMax = 100;
    int targetNum = (rand() % (randMax - randMin + 1)) + randMin;

    printf("*** NUMBER GUESSING GAME ***\n");
    printf("psssssss... the targetNum is %d\n", targetNum);

    while(isGameOver == 0)
    {
        printf("Guess a number between 1 - 100: ");
        scanf("%d", &guess);

        if(guess > targetNum)
        {
            printf("TOO HIGH!\n");
        }
        else if(guess < targetNum)
        {
            printf("TOO LOW!\n");
        }
        else
        {
            printf("YOU WIN\n");
            isGameOver = 1;
        }

        guessCount++;
    }

    printf("It took you %d guesses!\n", guessCount);
}