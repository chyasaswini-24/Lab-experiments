#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct student 
{
    char name[50];
    int hindi;
    int maths;
    int science;
    int social;
    int total;
};

int main(int argc, char *argv[])
 {
    struct student s;

    if (argc >= 6) {
        strcpy(s.name, argv[1]);
        s.hindi = atoi(argv[2]);
        s.maths = atoi(argv[3]);
        s.science = atoi(argv[4]);
        s.social = atoi(argv[5]);
    } else {
        printf("Enter name \n hindi \n maths \n science \n social:\n");
        scanf("%49s %d %d %d %d", s.name, &s.hindi, &s.maths, &s.science, &s.social);
    }

    s.total = s.hindi + s.maths + s.science + s.social;

    printf("name: %s\n", s.name);
    printf("hindi: %d\n", s.hindi);
    printf("maths: %d\n", s.maths);
    printf("science: %d\n", s.science);
    printf("social: %d\n", s.social);
    printf("total: %d\n", s.total);

    return 0;
}
