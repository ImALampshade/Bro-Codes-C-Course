#include <stdio.h>

int main()
{
    // switch = An alternative to using many if-else statements
    //          More efficient w/ fixed integer values

    /*
    int dayOfWeek = 0;
    printf("Enter a day of the week (1-7): ");
    scanf("%d", &dayOfWeek);

    switch (dayOfWeek)
    {
        case 1:
            printf("It is Monday");
            break;
        case 2:
            printf("It is Tuesday");
            break;
        case 3:
            printf("It is Wednesday");
            break;
        case 4:
            printf("It is Thursday");
            break;
        case 5:
            printf("It is Friday");
            break;
        case 6:
            printf("It is Saturday");
            break;
        case 7:
            printf("It is Sunday");
            break;
        default:
            printf("Please only enter a number (1-7)");
    }
    */

    char dayOfWeek = '\0';
    printf("Enter a day of the week (M, T, W, T, R, S, U): ");
    scanf("%c", &dayOfWeek);

    switch (dayOfWeek)
    {
        case 'm':
        case 'M':
            printf("It is Monday");
            break;
        case 't':
        case 'T':
            printf("It is Tuesday");
            break;
        case 'w':
        case 'W':
            printf("It is Wednesday");
            break;
        case 'r':
        case 'R':
            printf("It is Thursday");
            break;
        case 'f':
        case 'F':
            printf("It is Friday");
            break;
        case 's':
        case 'S':
            printf("It is Saturday");
            break;
        case 'u':
        case 'U':
            printf("It is Sunday");
            break;
        default:
            printf("Please only enter a char (M, T, W, T, R, S, U)");
    }

    return 0;
}