#include <stdio.h>
int main()
{
    int a[100], n, i, num1, num2;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    for(i = 0; i < n; i++)
    {
        if(a[i] == num1)
        {
            a[i] = num2;
        }
    }

    printf("Final array:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}