#include <stdio.h>

struct emp_detail
{
    int Employee_id;
    char Name[40];
    char Designation[30];
    int salary;
};
void main()
{
    struct emp_detail obj ;
    struct emp_detail *e = &obj;

    printf("enter the id:");
    scanf("%d", &e->Employee_id);

    printf("enter emp name:");
    scanf("%s", e->Name);

    printf("enter designation:");
    scanf("%s", e->Designation);

    printf("enter the salary:");
    scanf("%d", &e->salary);

    printf("ID : %d", e->Employee_id);
    printf("Name : %s", e->Name);
    printf("Designation : %s", e->Designation);
    printf("salary : %d", e->salary);
}