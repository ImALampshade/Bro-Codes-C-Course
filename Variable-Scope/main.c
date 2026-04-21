#include <stdio.h>

// GLOBAL SCOPE / Global variables
// not recommended
int result = 0; // hard to debug

int add(int x, int y)
{
    int result = x + y;

    return result;
}

// causes an error, x and y not in functions scope
/*
int subtract()
{
    int result = x - y;

    return result;
}
*/

int subtract(int x, int y)
{
    int result = x - y;

    return result;
}

int main()
{
    // variable scope = Refers to where a variable is recognized and accessible.
    //                  Variables can share the same name if they're in different scopes {}

    // causes an error, multiple definitions in the same scope not allowed
    /*
    int result = 0;
    int result = 1;
    */

    //reused names allowed in DIFFERENT scopes

    // int result = add(3, 4);

    int x = 5; // LOCAL SCOPE
    int y = 6;

    int result = subtract(x, y);

    printf("%d", result);

    return 0;
}