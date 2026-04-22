#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // Pseudo-random = Appear random but are determined by a mathematical formula that uses a seed value to generate a predictable sequence of numbers.
    //                  Advanced: Mersenne Twister or /dev/random

    // printf("%d", rand()); // <-- will always get the same number because it works off of a seed


    // Instead, use the illusion of randomness by using the time as the seed
    srand(time(NULL));

    /*
    printf("%d\n", rand());

    printf("%d\n", RAND_MAX); // <-- Max of rand() function
    */

    int min = 1;
    int max = 6;

    int randomNum = (rand() % (max - min + 1)) + min; // <-- Random Formula with Range of [min, max] (between min and max)

    printf("%d\n", randomNum);

    return 0;
}