#include<stdio.h>
int main()
{
    int a;
    printf("Enter any number:");
    scanf("%d",&a);
    if(a%3==0)
    {
        if(a%5==0)
        {
            printf("%d is divisible by both",a);
        }    
        else
        {
            printf("%d is divisible by 3",a);
        }
    }    
    else if(a%5==0)
    {
        printf("%d is  divisible by 5",a);
    }  
    else
    {
        printf("%d is not divisible by both 3 or 5",a);
    }
    
    return 0;
}
