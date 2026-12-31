#include <stdio.h>

int main() {
    FILE *fp;
    int ch;
    int num;
    long length;

    printf("Enter how many characters : ");
    scanf("%d", &num);

    fp = fopen("test.txt", "w+");
    if (fp == NULL) {
        printf("cannot open this file\n");
        return -1;
    }

    fprintf(fp, "hai seenu how are you");
    fflush(fp);

    fseek(fp, 0, SEEK_END);
    length = ftell(fp);
    if (num > length)
        num = (int)length;
    if (num < 0)
        num = 0;

    fseek(fp, length - num, SEEK_SET);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    fclose(fp);
    return 0;
}
