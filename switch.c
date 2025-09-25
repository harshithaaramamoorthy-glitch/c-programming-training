#include<stdio.h>
void main()
{
    int a,b;
    int c;
    printf("Enter values:\n");
    scanf("%d %d",&a,&b);
    printf("enter your choice:");
    scanf("%d",&c);
    switch(c)
    {
        case 1:
            printf("add: %d",a+b);
            break;
        case 2:
            printf("sub:%d",a-b);
            break;
        case 3:
            printf("mul:%d",a*b);
            break;
        case 4:
            printf("div:%d",a/b);
            break;
        default:
            printf("error in some where check the condition");
    }
}
