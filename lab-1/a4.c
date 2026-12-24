#include <stdio.h>
int main()
{
    int a, b ;

    printf("enter the number:");
    scanf("%d", &a );
    printf("enter the number:");
    scanf("%d",  &b);
    return 0;
}
int gcd(int a,int b){
while  (b!=0){
       int temp =b;
       b= a%b;
       a=temp;
    }
    return a;
}