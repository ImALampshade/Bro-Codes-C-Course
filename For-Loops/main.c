#include <stdio.h>
//#include <windows.h> // For Windows
#include <unistd.h> // For Linux/Mac

int main()
{
    // for loop = Repeat some code a limited # of times 
    //              for (Initialization; Condition; Update)

    for(int i = 10; i >= 0; i--)
    {
        //Sleep(1000) // For Windows, takes miliseconds
        sleep(1); // For Linux/Mac, takes seconds
        printf("%d\n", i);
    }

    printf("HAPPY NEW YEAR!");

    return 0;
}