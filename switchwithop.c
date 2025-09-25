#include<stdio.h>
void main()
{
    int a,b;
    char d;//represent the arithmetic operator as character(%c,char)
    printf("Enter values:\n");
    scanf("%d %d",&a,&b);//get the input as a and b
    printf("enter your choice:\n");
    scanf(" %c",&d);//space is represented due to the neccesary to avoid error ,where the continuity of interger and character in a step after after
    switch(d)
    {
        case '+':
            printf("add: %d",a+b);
            break;
        case '-':
            printf("sub:%d",a-b);
            break;
        case '*':
            printf("mul:%d",a*b);
            break;
        case '/':
            printf("div:%d",a/b);
            break;
        default:
            printf("error in some where check the condition");
    }
}