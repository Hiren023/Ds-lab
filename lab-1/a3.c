#include <stdio.h>
int main()
{
    int a;
    int count = 0;
    printf("enter the number:");
    scanf("%d", &a);

    for (int i = 1; i <= a; i++)
    {
        if (a % i == 0)
        {
            count++;
        }
        if (count <= 2)
        {
            printf("this is prime:");
        }
        else
        {
            printf("this is not prime:");
        }
    }

    return 0;
}