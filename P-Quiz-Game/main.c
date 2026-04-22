#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
Planning:

What I need for a "Quiz Game"?
1. Set of Questions --> array of questions
2. Set of Options for each Question --> array of options
3. A Correct answer for each Question
*/

void getQuestion(int questionNumber);
void getOptions(int questionNumber);
char getAnswer(int questionNumber);

int main()
{
    printf("*** QUIZ GAME ***\n");
    printf("\n");

    int numberOfQuestions = 5;
    int isPlayingGame = 1;

    srand(time(NULL));

    do
    {
        int questionNumber = rand() % numberOfQuestions;
        getQuestion(questionNumber);
        printf("\n");
        getOptions(questionNumber);
        printf("\n");

        char answer = getAnswer(questionNumber);
        char guess = '\0';

        printf("Enter your choice: ");
        scanf(" %c", &guess);

        if(guess == answer)
        {
            printf("Thats Correct!\n");
        }
        else
        {
            printf("Sorry... Thats wrong...\n");
        }

        char option = '\0';

        printf("Would you like to play again? (Y - Yes, Anything Else - No): ");
        scanf(" %c", &option);

        if(option != 'Y')
        {
            isPlayingGame = 0;
            printf("See you next time!");
        }
    }while(isPlayingGame == 1);

    return 0;
}

void getQuestion(int questionNumber)
{
    char questions[][100] = { 
        "What color is the sky?\n",        
        "What color is the grass?\n",             
        "Whats the meaning of life?\n",
        "Is this a fun quiz?\n",
        "Why can't I program yet?\n"
    };

    printf("%s", questions[questionNumber]);
}

void getOptions(int questionNumber)
{
    char options[5][4][100] = {
        {
            "A. Red",
            "B. Blue",
            "C. Green",
            "D. Yellow"
        },
        {
            "A. Orange",
            "B. Blue",
            "C. Green",
            "D. White"
        },
        {
            "A. To love one another",
            "B. Gambling",
            "C. 42",
            "D. Im not sure man..."
        },
        {
            "A. Yes",
            "B. No",
            "C. Maybe",
            "D. IDK"
        },
        {
            "A. Cause you suck",
            "B. You need time",
            "C. I still dont know man",
            "D. This quiz is hard"
        }
    };

    int optionsSize = sizeof(options[questionNumber]) / sizeof(options[questionNumber][0]);

    for(int i = 0; i < optionsSize; i++)
    {
        printf("%s\n", options[questionNumber][i]);
    };
}

char getAnswer(int questionNumber)
{
    char answers[] = {'B', 'C', 'C', 'A', 'D'};
    return answers[questionNumber];
}