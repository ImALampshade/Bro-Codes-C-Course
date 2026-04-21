#include <stdio.h>

int main()
{
    char option = '\0';
    double temp = 0.0;

    printf("Temperature Conversion Program\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");

    printf("Is the temp in Celsius (C) or Fahrenheit (F)?: ");
    scanf("%c", &option);

    if(option == 'C' || option == 'c')
    {
        printf("Enter the temperature in Celsius: ");
        scanf("%lf", &temp);

        double fahr = (temp * 1.8) + 32;

        printf("%.2lf Celsius is equal to %.2lf Fahrenheit\n", temp, fahr);
    }
    else if(option == 'F' || option == 'f')
    {
        printf("Enter the temperature in Fahrenheit: ");
        scanf("%lf", &temp);

        double cel = (temp - 32) / 1.8;

        printf("%.2lf Fahrenheit is equal to %.2lf Celsius\n", temp, cel);
    }
    else
    {
        printf("Not a valid option, Try again.");
    }

    return 0;
}