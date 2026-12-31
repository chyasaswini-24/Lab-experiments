#include <stdio.h>
#include <stdlib.h>

struct student {
    char name[20];
    int marks;
};

int main() {
    struct student *s;
    int n, i;
    int passMarks = 35;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct student *)calloc(n, sizeof(struct student));
    if (s == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter name and marks for s[%d]: ", i);
        scanf("%19s %d", s[i].name, &s[i].marks);
    }

    printf("\nAll the students list:\n");
    for (i = 0; i < n; i++) {
        printf("s[%d] = name: %s **** marks: %d\n", i, s[i].name, s[i].marks);
    }

    printf("\nFailed students list (marks < %d):\n", passMarks);
    for (i = 0; i < n; i++) {
        if (s[i].marks < passMarks) {
            printf("s[%d] = name: %s **** marks: %d\n", i, s[i].name, s[i].marks);
        }
    }

    free(s);
    return 0;
}
