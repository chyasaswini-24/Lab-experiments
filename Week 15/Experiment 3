#include <stdio.h>

int main(int argc, char *argv[]) {
    FILE *fp1, *fp2, *fp3;
    const char *file1, *file2, *file3;
    int ch;

    if (argc == 4) {
        file1 = argv[1];
        file2 = argv[2];
        file3 = argv[3];
    } else {
        file1 = "f1.txt";
        file2 = "f2.txt";
        file3 = "f3.txt";

        fp1 = fopen(file1, "w");
        fp2 = fopen(file2, "w");
        if (fp1 == NULL || fp2 == NULL) {
            printf("Cannot create sample input files.\n");
            if (fp1 != NULL) fclose(fp1);
            if (fp2 != NULL) fclose(fp2);
            return 1;
        }
        fprintf(fp1, "Hello from file 1.\n");
        fprintf(fp2, "Hello from file 2.\n");
        fclose(fp1);
        fclose(fp2);
    }

    fp1 = fopen(file1, "r");
    fp2 = fopen(file2, "r");
    fp3 = fopen(file3, "w+");

    if (fp1 == NULL || fp2 == NULL || fp3 == NULL) {
        printf("Cannot open files.\n");
        if (fp1 != NULL) fclose(fp1);
        if (fp2 != NULL) fclose(fp2);
        if (fp3 != NULL) fclose(fp3);
        return 1;
    }

    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp3);
    }

    while ((ch = fgetc(fp2)) != EOF) {
        fputc(ch, fp3);
    }

    rewind(fp3);
    printf("%s and %s merged into %s\n", file1, file2, file3);
    printf("Contents of %s:\n", file3);
    while ((ch = fgetc(fp3)) != EOF) {
        putchar(ch);
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);
    return 0;
}
