#include <stdio.h>

int main() {
    FILE *fp;
    int ch;
    int c = 0, w = 1, l = 1;

    fp = fopen("test.txt", "w+");
    if (fp == NULL) {
        printf("cannot open this file\n");
        return -1;
    }

    fprintf(fp, "hai seenu\nhow are you?");
    fflush(fp);
    rewind(fp);

    while ((ch = fgetc(fp)) != EOF) {
        c++;
        if (ch == ' ' || ch == '\t' || ch == '\0' || ch == '\n')
            w++;
        if (ch == '\n')
            l++;
    }

    printf("characters=%d\nwords=%d\nlines=%d\n", c, w, l);
    fclose(fp);
    return 0;
}
