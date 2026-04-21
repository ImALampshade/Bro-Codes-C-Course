#include <stdio.h>
#include <stdbool.h>

/*
int square(int num)
{
    int result = num * num;

    return result;
}
*/

double square(double num)
{
    return num * num;
}

double cube(double num)
{
    return num * num * num;
}

bool ageCheck(int age)
{
    if(age >= 18)
    {
        return true;
    }

    return false;
}

int getMax(int x, int y)
{
    if(x >= y)
    {
        return x;
    }

    return y;
}

int main()
{
    // returns = returns a value back to where you call a function

    /*
    int x = 2 * 3;
    int y = 3 * 3;
    int z = 4 * 4;
    */

    /*
    int x = square(2);
    int y = square(3);
    int z = square(4);
    */

    /*
    double x = square(2.2);
    double y = square(3.2);
    double z = square(4.3);
    */

    double x = cube(2);
    double y = cube(3);
    double z = cube(4);

    printf("%lf\n", x);
    printf("%lf\n", y);
    printf("%lf\n", z);

    int age = 21;

    if(ageCheck(age))
    {
        printf("You may sign up\n");
    }
    else
    {
        printf("You must be 18+ to sign up\n");
    }

    int max = getMax(4, 5);

    printf("%d", max);

    return 0;
}