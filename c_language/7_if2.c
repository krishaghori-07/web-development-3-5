/*
write a program to accept dimension of frame from user,then findout the given frame is portrait,landscape or square. 
steps
----------------------------------------------------
1.create variable length,width.
2.accept the input from user in length value.
3.aceept the input from user in width value.
4.if length greater than width
    4.1 display frame is portrait.
5.if width greater than length
    5.1 display frame is landscape.
6.if width and length are equal then
    6.1 display frame is square.
*/
#include<stdio.h>
void main()
{
    int width,length;
    printf("enter your length:");
    scanf("%d",&length);
    printf("enter your width:");
    scanf("%d",&width);
    if(length>width)
    {
        printf("your given frame is portrait.");
    }
    if(length<width)
    {
        printf("your given frame is landscape.");
    }
    if(length==width)
    {
        printf("your given frame is square.");
    }
}