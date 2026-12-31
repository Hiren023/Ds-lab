#include <stdio.h>

struct student
{
    int enro_no;
    char Name[40];
    float cpi;
    int sem;
};
void main()
{
    struct student s[5];
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("enter the id:");
        scanf("%d", &s[i].enro_no);
        printf("enter the name:");
        scanf("%s", s[i].Name);
        printf("enter cpi:");
        scanf("%f", &s[i].cpi);
        printf("enter sem:");
        scanf("%d", &s[i].sem);
    }
    for (i = 0; i < 5; i++)
    {
        printf("ID : %d", s[i].enro_no);
        printf("Name : %s", s[i].Name);
        printf("Cpi : %f", s[i].cpi);
        printf("sem : %d", s[i].sem);
    }
}