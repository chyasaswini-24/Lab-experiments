#include <stdio.h>
int sumOfSeries(int n);

int main() 
{
    int num;

    printf("Enter a positive integer (n): ");
    scanf("%d", &num);

    if (num < 0) 
    {
        printf("Please enter a non-negative integer.\n");
    } 
    else 
    {
        printf("Sum of series (1 to %d) = %d\n", num, sumOfSeries(num));
    }

    return 0;
}
int sumOfSeries(int n) 
{
    if (n == 0) {
        return 0;
    }
    return n + sumOfSeries(n - 1);
}
