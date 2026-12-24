#include <stdio.h>
int main()
{
    int a, i;
    int fact = 1;

    printf("enter the number:");
    scanf("%d", &a);

    for (i = 1; i <= a; i++)
    {
        fact *= i;

    }
 printf("%d", fact);
    return 0;
}