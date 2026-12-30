#include <stdio.h>

struct student
 {
    int rollno;
    char name[25];
    float marks;
};

int main() 
{
    struct student s1, s2;

    printf("Enter Roll Number: ");
    scanf("%d", &s1.rollno);

    printf("Enter Name: ");
    scanf("%24s", s1.name);

    printf("Enter Marks: ");
    scanf("%f", &s1.marks);
    s2 = s1;
    printf("\n--- Copied Student Details (s2) ---\n");
    printf("Roll Number: %d\n", s2.rollno);
    printf("Name: %s\n", s2.name);
    printf("Marks: %.2f\n", s2.marks);

    return 0;
}
