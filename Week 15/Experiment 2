#include <stdio.h>
#include <stdlib.h>

struct student {
    int Rno;
    char surname[20];
    char name[20];
};

int main() {
    FILE *fp;
    fp = fopen("s1.dat", "wb+");
    if (fp == NULL) {
        fprintf(stderr, "\nfile creation error\n");
        return -1;
    }

    struct student s1 = { 509, "A.", "Seenu" }, s2;

    fwrite(&s1, sizeof(struct student), 1, fp);
    rewind(fp);
    fread(&s2, sizeof(struct student), 1, fp);

    printf("Rno: %d\nSurname: %s\nName: %s\n", s2.Rno, s2.surname, s2.name);

    fclose(fp);
    return 0;
}
