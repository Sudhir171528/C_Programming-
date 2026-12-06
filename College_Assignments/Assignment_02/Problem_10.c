#include<stdio.h>
int main()
{
    int number;
    printf("Enter any number:\n");
    scanf("%d",&number);
    if(number>0)
    {
        printf("This number is positive:\n%d",number);
    }
    else if(number<0)
    {
        printf("This number is negative:\n%d",number);
    } 
    else 
    {
        printf("This number is zero:\n%d",number);
    }
    return 0;
}
