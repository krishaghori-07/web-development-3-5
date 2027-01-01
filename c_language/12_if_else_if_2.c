/*
write a program to accept body temprature from the user and decide the condition of health.
fahrenheit        fever level
102.9             high fever
101.2             fever
99.3              low grade fever
95.0              normal
steps
-----------------------------------------
1.create var iable fh
2.accept fahrenheit user into fh variable
3.calculate the fever level a per above rules.
*/
#include<stdio.h>
void main()
{
    float fh;
    printf("enter body temprature in fh:");
    scanf("%f",&fh);
    if(fh>=102.9){
        printf("you have high grade fever");
    }
    else if(fh>=101.2)
    {
        printf("you have a fever")
    }
    else if(fh>=99.3)
    {
        printf("you have a low grade fever");
    }
    else{
        printf("you are normal");
    }
}