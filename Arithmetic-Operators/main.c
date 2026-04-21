#include <stdio.h>

int main()
{
    // arithmetic operators = + - * / % ++ --

    int x = 2;
    int y = 3;
    int z = 0;

    //z = x + y;
    //z = x - y;
    //z = x * y;
    z = x / y; // prints 0 because result is a float


    printf("%d\n", z);

    int x = 2;
    float y = 3;
    float z = 0;

    z = x / y;

    printf("%d\n", z);

    int x = 10;
    int y = 3;
    int z = 0;

    z = x % y;

    printf("%d\n", z);

    x++;

    printf("%d\n", x);

    x--;

    printf("%d\n", x);

    x = x + 2;

    printf("%d\n", x);

    x += 2;

    printf("%d\n", x);

    x = x - 3;

    printf("%d\n", x);

    x -= 3;

    printf("%d\n", x);

    


    return 0;
}