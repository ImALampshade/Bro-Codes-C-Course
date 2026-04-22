#include <stdio.h>
#include <stdlib.h>

int main()
{
    // array = A fixed-size collection of elements of the same data type
    //          (Similar to a variable, but it holds more than 1 value)
    // *Arrays are just pointers

    int numbers[] = {10, 20, 30, 40, 50};
    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    char name[] = "Bongo";

    printf("%d\n", numbers[0]);

    printf("%c\n", grades[0]);

    printf("%s\n", name);

    numbers[0] = 100;
    numbers[1] = 90;
    numbers[2] = 80;
    numbers[3] = 70;
    numbers[4] = 60;

    printf("%d\n", numbers[0]);
    printf("%d\n", numbers[1]);
    printf("%d\n", numbers[2]);
    printf("%d\n", numbers[3]);
    printf("%d\n", numbers[4]);

    
    int sizeOfGrades = sizeof(grades);
    int sizeOfGradesType = sizeof(grades[0]);

    for(int i = 0; i < (sizeOfGrades / sizeOfGradesType); i++)
    {
        printf("%c\n", grades[i]);
    }


    // Pointer Array
    int numsSize = 5;
    int *nums = (int *)malloc(numsSize * sizeof(int));

    nums[0] = 0;
    *(nums + 1) = 1;
    nums[2] = 2;
    *(nums + 3) = 3;
    nums[4] = 4;

    for(int i = 0; i < numsSize; i++)
    {
        printf("%d\n", nums[i]);
    }

    return 0;
}