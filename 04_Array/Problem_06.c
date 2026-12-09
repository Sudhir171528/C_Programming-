#include<stdio.h>
int main()
{
    int a[7],i,target,last=-1;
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
             last=i;
         }   
    }
    if(last!=-1)
    {
        printf("Last occurrance of element is %d",last);
    }
    else
    {
        printf("Element is not found ");
    }
    return 0;
}
