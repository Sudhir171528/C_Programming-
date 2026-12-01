#include<stdio.h>
int main()
{
    float a,b,c,d;
    printf("Enter first number:");
    scanf("%f",&a);
    printf("Enter second number:");
    scanf("%f",&b);
    printf("Enter third number:");
    scanf("%f",&c);
    printf("Enter fourth number:");
    scanf("%f",&d);
    if(a<b&&a<c&&a<d)
    {
        printf("First number is minimum=%.2f",a);
        
    }
    else if(b<c&&b<d)
    {
        printf("Second number is minimum=%.2f",b);
    }
    else if(c<d)
    {
        printf("Third number is minimum=%.2f",c);
    }
    else
    {
        printf("Fourth number is minimum=%.2f",d);
    }
    return 0 ;
}
