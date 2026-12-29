#include<stdio.h>
void main()
{
    int a,b;
    printf("enter value for a:");
    scanf("%d",&a);
    printf("enter value for b:");
    scanf("%d",&b);
    a+=b;
    printf("a=%d",a);
    a-=b;
    printf("\na=%d",a);
    a*=b;
    printf("\na=%d",a);
    a/=b;
    printf("\na=%d",a);
    a%=b;
    printf("\na=%d",a);
}