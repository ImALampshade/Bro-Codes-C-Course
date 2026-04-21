#include <stdio.h>
#include <math.h>

int main()
{
    int x = 2;

    // x = sqrt(x);
    x = pow(x, 4);

    printf("%d\n", x);

    float y = 3.14;

    // y = round(y);
    // y = ceil(y);
    y = floor(y);

    printf("%f\n", y);

    int z = -3;

    z = abs(z);

    printf("%d\n", y);

    float i = 45;

    // i = log(i);
    // i = sin(i);
    // i = cos(i);
    i = tan(i);

    printf("%f\n", i);

    return 0;
}