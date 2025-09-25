#include<stdio.h>
void main()
{
    int a,b;
    printf("enter the age of person:%d",a);
    scanf("%d",&a);//get the age of the person
    printf("enter the status of the voter id card:%d",b);
    scanf("%d",&b);//get info about voter id card value 1 or 0 
    if((a>=18)&&(b==1))//and operator to check both condition
    {
        printf("eligible for voting");
    }
    else
    {
        printf("not eligible for voting");
    }
}