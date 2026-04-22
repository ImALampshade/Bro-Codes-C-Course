#include <stdio.h>
#include <string.h>

int main()
{
    // Array of Strings

    // rows = number of strings
    // columns = number of characters per string
    char fruits1[][10] = {  "Apple", 
                            "Banana", 
                            "Coconut"   };

    // The same as above
    char fruits2[][10] = {
        {'A', 'p', 'p', 'l', 'e', '\0', '\0', '\0', '\0'},
        {'B', 'a', 'n', 'a', 'n', 'a', '\0', '\0', '\0', '\0'},
        {'C', 'o', 'c', 'o', 'n', 'u', 't', '\0', '\0', '\0'}
    };

    int size = sizeof(fruits1) / sizeof(fruits1[0]);

    for(int i = 0; i < size; i++)
    {
        printf("%s\n", fruits1[i]);
    }

    
    // EXERCISE

    // If array is initially empty, we must also initialize rows.
    char names[3][25] = {0};

    int namesSize = sizeof(names) / sizeof(names[0]);
    //printf("%d", namesSize);

    for(int i = 0; i < namesSize; i++)
    {
        printf("Enter a name: ");
        fgets(names[i] , sizeof(names[0]), stdin);
        names[i][strlen(names[i]) - 1] = '\0';
    }

    for(int i = 0; i < namesSize; i++)
    {
        printf("%s\n", names[i]);
    }

    return 0;
}