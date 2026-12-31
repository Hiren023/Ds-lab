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
int max;
 max = a[0];

    for(i = 1; i < n; i++)
    {
        if(*(ptr+i) > max)
        {
            max =*(ptr+i);
        }
    }

    printf("Largest value = %d", max);
    return 0;
}