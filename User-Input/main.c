#include <stdio.h>
#include <string.h>

int main()
{
    /*
    int age;
    float gpa;
    char grade;
    char name[30]; // size = 30B or 30 chars
    // Each variable as of now full of junk memory
    */

    int age =0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[50] = ""; // size = 30B or 30 chars
    
    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your gpa: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade);

    getchar(); // clear newline char from input buffer
    printf("Enter your full name: ");
    // scanf("%s", &name); // Scan f cant read white spaces
    fgets(name, sizeof(name), stdin); // also holds '\n' aka enter since it reads in the whole line
    name[strlen(name) - 1] = '\0';

    /*
    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);
    printf("%s\n", name);
    */

    printf("%s\n", name);
    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);

    return 0;
}