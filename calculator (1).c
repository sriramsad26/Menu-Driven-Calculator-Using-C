#include <stdio.h>
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divideNumbers(double a, double b);
int findRemainder(int a, int b);

int main(void)
{
    int choice;
    double num1, num2;
    int int1, int2;

    do
    {
        printf("\n====================================\n");
        printf("       MENU-DRIVEN CALCULATOR\n");
        printf("====================================\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus (integers only)\n");
        printf("6. Exit\n");
        printf("------------------------------------\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Please enter a number.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                printf("Enter two numbers: ");
                if (scanf("%lf %lf", &num1, &num2) != 2)
                    return 1;
                printf("Result = %.2lf\n", add(num1, num2));
                break;

            case 2:
                printf("Enter two numbers: ");
                if (scanf("%lf %lf", &num1, &num2) != 2)
                    return 1;
                printf("Result = %.2lf\n", subtract(num1, num2));
                break;

            case 3:
                printf("Enter two numbers: ");
                if (scanf("%lf %lf", &num1, &num2) != 2)
                    return 1;
                printf("Result = %.2lf\n", multiply(num1, num2));
                break;

            case 4:
                printf("Enter two numbers: ");
                if (scanf("%lf %lf", &num1, &num2) != 2)
                    return 1;

                if (num2 == 0)
                    printf("Error: division by zero is not allowed.\n");
                else
                    printf("Result = %.2lf\n", divideNumbers(num1, num2));
                break;

            case 5:
                printf("Enter two integers: ");
                if (scanf("%d %d", &int1, &int2) != 2)
                    return 1;

                if (int2 == 0)
                    printf("Error: modulus by zero is not allowed.\n");
                else
                    printf("Remainder = %d\n", findRemainder(int1, int2));
                break;

            case 6:
                printf("Thank you for using the calculator.\n");
                break;

            default:
                printf("Invalid choice. Select an option from 1 to 6.\n");
        }

    } while (choice != 6);

    return 0;
}

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divideNumbers(double a, double b)
{
    return a / b;
}


int findRemainder(int a, int b)
{
    return a % b;
}
