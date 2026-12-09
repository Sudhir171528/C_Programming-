#include<stdio.h>
int main()
{
    int a[7],i,target,count=0;
    for(i=0;i<7;i++)
    {
        printf("Enter element on index number [%d]:",i);
        scanf("%d",&a[i]);
    }
    printf("Enter number for search:");
    scanf("%d",&target);
    for(i=0;i<7;i++)
    {
         if(target==a[i])
         {
             count++;
         }   
    }
    if(count>0)
    {
        printf("Element %d found at index %d",target,count);
    }
    else
    {
        printf("Number is not found ");
    }
    return 0;
}
