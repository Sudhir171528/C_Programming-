#include<stdio.h>
int main()
{
    int a[7],i,target,last=-1,sec_last=-1;
    for(i=0;i<7;i++)
    {
        printf("Enter element on index number [%d]:",i);
        scanf("%d",&a[i]);
    }
    printf("Enter element for search:");
    scanf("%d",&target);
    for(i=0;i<7;i++)
    {
        if(target==a[i])
        {
            sec_last=last;
            last=i;
        }
    }
    if(last!=-1)
    {
        printf("Last occurrence is %d\n",last);
        if(sec_last!=-1)
        {
            printf("Second last occurrence is %d\n",sec_last);
        }
        else 
        {
            printf("Second last occurrence is not found");
        }    
    }
    else
    {
        printf("ELement is not found");
    }
    return 0;
}
