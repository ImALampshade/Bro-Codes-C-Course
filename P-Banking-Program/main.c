#include <stdio.h>

void checkBalance(float balance);
float deposit();
float withdraw(float balance);

int main()
{
    int option = 0;
    float balance = 0.0;

    do
    {
        printf("Select an option: ");
        printf("\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("\n");

        printf("Enter your choice: ");
        scanf("%d", &option);

        if(option == 1)
        {
            checkBalance(balance);
        }
        else if(option == 2)
        {
            balance += deposit();
        }
        else if(option == 3)
        {
            balance -= withdraw(balance);
        }
        else if(option == 4)
        {
            printf("Have a good day!\n");
        }
        else
        {
            printf("%d is not a valid option, try again\n", option);
        }
    }while(option != 4);

    return 0;
}

void checkBalance(float balance)
{
    printf("Your Balance is $%.2f\n", balance);
    printf("\n");
}

float deposit()
{
    float deposit = 0;

    printf("How much would you like to deposit?: $");
    scanf("%f", &deposit);
    printf("\n");

    return deposit;
}

float withdraw(float balance)
{
    float withdraw = 0;
    int isAbleToWithdraw = 0;

    do
    {
        printf("How much would you like to withdraw?: $");
        scanf("%f", &withdraw);
        printf("\n");

        if(withdraw > balance)
        {
            isAbleToWithdraw = 1;
            printf("Insufficient funds! try again\n");
        }
        else
        {
            isAbleToWithdraw = 0;
        }
    }while(isAbleToWithdraw == 1);

    return withdraw;
}
