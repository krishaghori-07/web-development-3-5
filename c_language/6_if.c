/*write a program to findolut te qube of given positive  integer number.
steps
------------------------------------------------------
1.create variable qube,number
2.aceept input from user.
3.if number is negative
    convert it into positive
    number=0-number
    -print number was negative so it is converted into positive.
4.calculate the qube
qube=number*number*number;
5.display qube
*/
#include<stdio.h>
void main(){
    int qube,number;
    printf("enter number:");
    scanf("%d",&number);
    if(number<0)
    {
        number=0-number;
        printf("number was negative so converted into positive.");
    }
    qube=number*number*number;
    printf("qube is:%d",qube);
}