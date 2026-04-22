#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice();
int getUserChoice();
void checkWinner(int userChoice, int computerChoice);

int main()
{
    int isGameOn = 1;

    printf("*** ROCK PAPER SCISSORS ***\n");
    
    while(isGameOn == 1)
    {
        int userChoice = getUserChoice();
        int computerChoice = getComputerChoice();

        checkWinner(userChoice, computerChoice);

        char playAgain = '\0';
        printf("Do you want to play again? (Y - Yes, Anything Else - No): ");
        scanf(" %c", &playAgain);

        if(playAgain != 'Y')
        {
            isGameOn = 0;
            printf("Have a good One!\n");
        }
    }

    return 0;
}

int getComputerChoice()
{
    srand(time(NULL));
    int min = 1;
    int max = 3;
    int computerChoice = (rand() % (max - min + 1)) + min;

    return computerChoice;
}

int getUserChoice()
{
    printf("Choose an option\n");
    printf("1. ROCK\n");
    printf("2. PAPER\n");
    printf("3. SCISSORS\n");

    int userChoice = 0;
    int allowedChoice = 1;

    do
    {
        printf("Enter your choice: ");
        scanf("%d", &userChoice);

        if(allowedChoice >= 1 && allowedChoice <= 3)
        {
            allowedChoice = 0;
        }
        else
        {
            printf("This is an invalid choice, try again\n");
        }
    } while (allowedChoice == 1);

    return userChoice;
}

void checkWinner(int userChoice, int computerChoice)
{   
    // Rock
    if(userChoice == 1)
    {
        printf("You chose ROCK\n");

        if(computerChoice == 1)
        {
            printf("Computer chose ROCK\n");
            printf("ITS A TIE!\n");
        }
        else if(computerChoice == 2)
        {
            printf("Computer chose PAPER\n");
            printf("COMPUTER WINS!\n");
        }
        else if(computerChoice == 3)
        {
            printf("Computer chose SCISSORS\n");
            printf("YOU WIN!\n");
        }
    }
    // Paper
    else if(userChoice == 2)
    {
        printf("You chose PAPER\n");

        if(computerChoice == 1)
        {
            printf("Computer chose ROCK\n");
            printf("YOU WIN!\n");
        }
        else if(computerChoice == 2)
        {
            printf("Computer chose PAPER\n");
            printf("ITS A TIE!\n");
        }
        else if(computerChoice == 3)
        {
            printf("Computer chose SCISSORS\n");
            printf("COMPUTER WINS!\n");
        }
    }
    // Scissors
    else if(userChoice == 3)
    {
        printf("You chose SCISSORS\n");

        if(computerChoice == 1)
        {
            printf("Computer chose ROCK\n");
            printf("COMPUTER WINS!\n"); 
        }
        else if(computerChoice == 2)
        {
            printf("Computer chose PAPER\n");
            printf("YOU WIN!\n");
        }
        else if(computerChoice == 3)
        {
            printf("Computer chose SCISSORS\n");
            printf("ITS A TIE!\n");
        }
    }
}