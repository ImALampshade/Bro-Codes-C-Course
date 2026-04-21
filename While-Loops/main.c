#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main()
{
    // while loop = Continue some code WHILE the condition remains true
    //              Condition must be true for us to enter while loop

    /*
    // While condition never false, loop never exits.
    while(1 == 1)
    {
        printf("HELP! I'M STUCK IN A LOOP!")
    }
    */

    int number = 0;

    /*
    // Regular While - Check Condition First, then go through loop
    while(number <= 0)
    {
        printf("Enter a number greater than 0: ");
        scanf("%d", &number);
    }
    */

    /*
    // Do While - Go through loop first, THEN check condition
    do
    {
        printf("Enter a number greater than 0: ");
    }while (number <= 0);
    */
    
    /*
    char name[50] = "";

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    while(strlen(name) == 0)
    {
        printf("Name cannot be empty! Please enter your name: ");
        fgets(name, sizeof(name), stdin);
        name[strlen(name) - 1] = '\0';
    }

    printf("Hello %s", name);
    */

    bool isRunning = true;
    char response = '\0';

    while(isRunning)
    {
        printf("You are playing a game\n");
        printf("Would you like to continue? (Y = yes, ANYTHING ELSE = no): ");
        scanf(" %c", &response);

        if(response != 'Y' && response != 'y')
        {
            isRunning = false;
        }
    }

    return 0;
}