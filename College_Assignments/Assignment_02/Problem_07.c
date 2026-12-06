#include<stdio.h>
int main()
{
    int hour,minute;
    printf("Enter hour: ");
    scanf("%d",&hour);
    
    printf("Enter minute: ");
    scanf("%d",&minute);
    if(hour<12)
    {
        printf("%d AM and %d Minute",hour,minute);
    }
    else
    {
        hour=hour-12;
        printf("%d PM and %d Minute",hour,minute);
    }
    return 0;
} 
