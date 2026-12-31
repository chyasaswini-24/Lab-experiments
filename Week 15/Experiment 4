#include<stdio.h>
int main(int argc, char *argv[]) {
    FILE *fp1, *fp2, *fp3;
    char *f1 = (argc > 1) ? argv[1] : "f1.txt";
    char *f2 = (argc > 2) ? argv[2] : "f2.txt";
    char *f3 = (argc > 3) ? argv[3] : "f3.txt";
    int ch;

    fp1 = fopen(f1, "w+");
    if (fp1 == NULL) {
        printf("cannot open file 1");
        return -1;
    }
    fprintf(fp1, "hai seenu\n");
    rewind(fp1);

    fp2 = fopen(f2, "w+");
    if (fp2 == NULL) {
        printf("cannot open file 2");
        return -1;
    }
    fprintf(fp2, "how are you?");
    rewind(fp2);

    fp3 = fopen(f3, "w+");
    if (fp3 == NULL) {
        printf("cannot open file 3");
        return -1;
    }

    while ((ch = fgetc(fp1)) != EOF)
        fputc(ch, fp3);
    while ((ch = fgetc(fp2)) != EOF)
        fputc(ch, fp3);

    rewind(fp3);
    printf("f1.txt and f2.txt successfully merged in to f3.txt");
    printf("\ncontents of f3.txt :\n");
    while ((ch = fgetc(fp3)) != EOF)
        putchar(ch);

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);
    return(0);
}
