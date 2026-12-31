/*
write a program to accept person age and findout he can apply for civil services or not.
steps
--------------------------------------------
1.create variable age
2.aceept age from user.
3.check age is eligible if eligible then display
    person is eligible for civil services.
 else
    display person is not eligible.
*/
#include<stdio.h>
void main()
{
    int age;
    printf("enter age:");
    scanf("%d",&age);
    if(age>17&&age<35)
    {
        printf("person is eligible for civil services");
    }
    else{
        printf("person is not eligible for civil services");
    }
}