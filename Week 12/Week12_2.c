#include <stdio.h>
#include <string.h>

int main() {
    char source[100], destination[100];

    printf("Enter a string (source) : ");
    fgets(source, sizeof(source), stdin);
    source[strcspn(source, "\n")] = '\0';

    strcpy(destination, source);

    printf("Copied string (destiny): %s\n", destination);

    return 0;
}
