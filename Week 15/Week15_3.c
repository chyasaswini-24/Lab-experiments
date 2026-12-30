#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp1, *fp2;
    char ch;
    fp1 = fopen("f1.txt", "r");
    if (fp1 == NULL) 
    {
        fprintf(stderr, "Error opening source file.\n");
        return -1;
    }
    fp2 = fopen("f2.txt", "w");
    if (fp2 == NULL) {
        fprintf(stderr, "Error opening destination file.\n");
        fclose(fp1);
        return -1;
    }
    while ((ch = fgetc(fp1)) != EOF) 
    {
        fputc(ch, fp2);
    }

    printf("File copied successfully.\n");

    fclose(fp1);
    fclose(fp2);
    return 0;
}
