#include <stdio.h>

// 1. Function Declaration 
unsigned long long calculateFactorial(int num);
int main()
 {
    int n;
    unsigned long long result;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } 
    else 
    {
        // 2. Function Calling
        result = calculateFactorial(n);
        printf("Factorial of %d = %llu\n", n, result);
    }

    return 0;
}

// 3. Function Definition
unsigned long long calculateFactorial(int num) 
{
    unsigned long long fact = 1;
    for (int i = 1; i <= num; ++i) 
    {
        fact *= i;
    }
    return fact;
}