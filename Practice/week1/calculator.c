#include <stdio.h>

int main()
{
    int num1, num2;
    printf("Enter two integers:\n");
    scanf("%d %d", &num1, &num2);

    printf("Please enter the operator: + - * /\n");
    char c;
    scanf(" %c", &c);

    if (c == '+')
    {
        printf("Sum: %d\n", num1 + num2);
    }
    else if (c == '-')
    {
        printf("Difference: %d\n", num1 - num2);
    }
    else if (c == '*')
    {
        printf("Product: %d\n", num1 * num2);
    }
    else if (c == '/')
    {
        if (num2 == 0)
        {
            printf("Error: Division by zero is not allowed.\n");
            return 1;
        }
        printf("Quotient: %d\n", num1 / num2);
    }
    else
    {
        printf("Error: Invalid operator.\n");
        return 1;
    }

    return 0;
}
