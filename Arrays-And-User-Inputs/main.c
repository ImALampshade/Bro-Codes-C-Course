#include <stdio.h>

int main()
{
    int scores[5] = {0};

    for(int i = 0; i < 5; i++)
    {
        int val = 0;
        printf("Enter a value: ");
        scanf("%d", &val);

        scores[i] = val;
    }

    for(int i = 0; i < 5; i++)
    {
        printf("%d ", scores[i]);
    }

    return 0;
}