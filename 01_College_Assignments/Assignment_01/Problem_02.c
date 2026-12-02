#include<stdio.h>
int main()
{
    int a,b,sub,mul,module;
    float div;
    printf("Enter first number:");
    scanf("%d",&a);
    printf("Enter second number:");
    scanf("%d",&b);
    sub=a-b;
    mul=a*b;
    div=(float)a/b;
    module=a/b;
    printf("The subtraction of two number is %d\n",sub);
    printf("The multipilication of two number is %d\n",mul);
    printf("The division of two number is %.2f\n",div);
    printf("The module of two number is %d",module);
    return 0;
}
