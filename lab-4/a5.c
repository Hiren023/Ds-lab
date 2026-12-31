#include <stdio.h>


int main()
{
    char str[50];
    char *start, *end;
    int flag = 0;

    printf("Enter a string: ");
    scanf("%c", str);

    start = str;
    end = str + strlen(str) - 1;
    
    while(start < end)
    {
        if (*start != *end)
        {
            flag = 1;
            break;
        }

        start++;
        end--;
    }

    if (flag != 0)
        printf("String is palindrome:");
    else
        printf("String is not palindrome:");

    return 0;
}