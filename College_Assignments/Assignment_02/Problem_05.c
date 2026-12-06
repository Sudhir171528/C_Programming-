#include<stdio.h>
int main()
{    int a,b;
    char arithmetic;
    printf("Enter first number:");
    scanf("%d",&a);
    printf("Enter second number:");
    scanf("%d",&b);
    printf("Enter(+,-,*,/)arithmetic:");
    scanf(" %c",&arithmetic);
    switch(arithmetic)
    {
        case'+':
        printf("Addition is %d",a+b);
        break;
        case'-':
        printf("Subtraction is %d",a-b);
        break;
        case'*':
        printf("Multiplication is %d",a*b);
        break;
        case'%':
        printf("Division is %d",a%b);
    }
    
    return 0;
}
