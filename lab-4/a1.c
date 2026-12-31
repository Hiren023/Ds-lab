#include <stdio.h>

int main()
{
    int n, i;
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    ptr = a;

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", ptr + i);
    }

    printf("Array elements are:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", *(ptr + i));
    }

    return 0;
}