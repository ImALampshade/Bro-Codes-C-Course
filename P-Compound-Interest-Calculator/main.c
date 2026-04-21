#include <stdio.h>
#include <math.h>

int main()
{
    // COMPOUND INTEREST CALCULATOR
    
    double principal = 0.0;
    double interestRate = 0.0;
    int years = 0;
    int timesCompounded = 0;
    double compoundInterest = 0.0;

    printf("Enter the principal (P): ");
    scanf("%lf", &principal);

    printf("Enter the interest rate (r): ");
    scanf("%lf", &interestRate);
    interestRate = interestRate / 100;

    printf("Enter the # of years (t): ");
    scanf("%d", &years);

    printf("Enter the # of times compounded per year (n): ");
    scanf("%d", &timesCompounded);

    double compoundingPeriods = timesCompounded * years;
    double periodicInterestRate = interestRate / timesCompounded;
    double periodicGrowthFactor = 1 + periodicInterestRate;
    double growthFactor = pow(periodicGrowthFactor, compoundingPeriods);
    compoundInterest = principal * growthFactor;

    printf("After %d years, the total will be $%.2lf", years, compoundInterest);

    return 0;
}