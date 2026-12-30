#include <stdio.h>

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
int divide(double a, double b, double *result);

int main()
 {
    int choice;
    double num1, num2, result;

    while (1) 
    {
        printf("\n--- Menu-Driven Calculator ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");

        if (scanf("%d", &choice) != 1)
         {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n'); 
            continue;
        }

        if (choice == 5) 
        {
            printf("Exiting calculator.\n");
            break;
        }

        if (choice < 1 || choice > 5) 
        {
            printf("Invalid choice. Pick between 1 and 5.\n");
            continue;
        }

        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &num1, &num2) != 2) 
        {
            printf("Invalid numbers entered.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) 
        {
            case 1:
                result = add(num1, num2);
                printf("Result: %.2lf\n", result);
                break;
            case 2:
                result = subtract(num1, num2);
                printf("Result: %.2lf\n", result);
                break;
            case 3:
                result = multiply(num1, num2);
                printf("Result: %.2lf\n", result);
                break;
            case 4:
                if (divide(num1, num2, &result)) 
                {
                    printf("Result: %.2lf\n", result);
                } else {
                    printf("Error: Division by zero is not allowed.\n");
                }
                break;
        }
    }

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

int divide(double a, double b, double *result) 
{
    if (b == 0.0) 
    {
        return 0; 
    }
    *result = a / b;
    return 1; 
}
