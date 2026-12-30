#include <stdio.h>
#include <string.h>

void concatenateStrings(char *dest, const char *src, int destCapacity)
 {
    int used = 0;
    while (*dest != '\0' && used < destCapacity - 1)
     {
        dest++;
        used++;
    }
    while (*src != '\0' && used < destCapacity - 1) 
    {
        *dest = *src;
        dest++;
        src++;
        used++;
    }

    *dest = '\0';
}
int main() 
{
    char str1[200], str2[100];

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    concatenateStrings(str1, str2, sizeof(str1));

    printf("Concatenated string: %s\n", str1);

    return 0;
}
