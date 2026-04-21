#include <stdio.h>

int main()
{
    int option = 0;
    double weight = 0.0;

    printf("Weight Conversion Calculator\n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");

    printf("Enter your choice (1 or 2): ");
    scanf("%d", &option);

    if(option == 1)
    {
        printf("Enter the weight in kilograms: ");
        scanf("%lf", &weight);

        double pounds = weight * 2.2046;

        printf("%.2lf kilograms is equal to %.2lf pounds\n", weight, pounds);
    }
    else if(option == 2)
    {
        printf("Enter the weight in kilograms: ");
        scanf("%lf", &weight);

        double kilograms = weight / 2.20462;

        printf("%.2lf pounds is equal to %.2lf kilograms\n", weight, kilograms);
    }
    else
    {
        printf("True option not given\n");
    }

    return 0;
}