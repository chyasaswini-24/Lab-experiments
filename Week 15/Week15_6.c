#include <stdio.h>
int main(void) 
{
    FILE *fp;
    char filename[100];
    int n, ch;
    long file_size;

    printf("Enter filename: ");
    scanf("%99s", filename);

    printf("Enter number of characters (n): ");
    scanf("%d", &n);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fseek(fp, 0, SEEK_END);
    file_size = ftell(fp);
    if (n >= file_size)
     {
        fseek(fp, 0, SEEK_SET);
    } else {
        fseek(fp, -n, SEEK_END);
    }

    printf("\nLast %d characters:\n", n);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    fclose(fp);
    return 0;
}
