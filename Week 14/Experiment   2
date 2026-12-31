#include <stdio.h>

struct Employee
{
    char Name[50];
    char Department[20];
    float Salary;
};

int main()
{
    struct Employee emp1 = {"Vishnu", "CSE", 90000.0};
    struct Employee emp2;

    /* Copy all members of emp1 into emp2 */
    emp2 = emp1;

    printf("Copied Employee Details:\n");
    printf("Name: %s\n", emp2.Name);
    printf("Department: %s\n", emp2.Department);
    printf("Salary: %.2f\n", emp2.Salary);

    return 0;
}
