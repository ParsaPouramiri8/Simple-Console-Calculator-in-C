#include <stdio.h>

int main()
{
    float num1, num2;
    int x;

    printf("Choose one of the options below: \n1. Addition \n2. Subtraction \n3. Multiplication \n4. Division \nYour preferred option: ");
    scanf("%d", &x);

    printf("\n");

    printf("The second number should not be zero. \n");

    printf("Enter number one: ");
    scanf(" %f", &num1);

    printf("Enter number two: ");
    scanf(" %f", &num2);

    printf("\n");

    if (x == 1)
    {
        printf("Addition = %.1f\n", num1 + num2);
    }
    else if (x == 2)
    {
        printf("Subtraction = %.1f\n", num1 - num2);
    }
    else if (x == 3)
    {
        printf("Multiplication = %.1f\n", num1 * num2);
    }
    else if (x == 4)
    {
        printf("Division = %.1f\n", num1 / num2);
    }
    else
    {
        printf("Invalid input\n");
    }

    return 0;
}