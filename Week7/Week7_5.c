#include <stdio.h>

int Max(int a, int b, int c);
int Min(int a, int b, int c);

int main() 
{
    int num1, num2, num3;
    int max, min;

    printf("Enter three integers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    max = Max(num1, num2, num3);
    min = Min(num1, num2, num3);

    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    return 0;
}

int Max(int a, int b, int c)
 {
    int max = a;

    if (b > max)
     {
        max = b;
    }
    if (c > max) {
        max = c;
    }

    return max;
}

int Min(int a, int b, int c)
 {
    int min = a;

    if (b < min) 
    {
        min = b;
    }
    if (c < min) 
    {
        min = c;
    }

    return min;
}
