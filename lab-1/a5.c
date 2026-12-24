#include <stdio.h>

int pow(int a, int b){
    if(b == 0){
        return 1;
    }else{
        return a * pow(a,b-1);
    }
}

int main()
{
    int a, b;

    printf("enter the number:");
    scanf("%d", &a );
    printf("enter the number:");
    scanf("%d",  &b);
    
    int ans = pow(a,b);// 2 5
    
}