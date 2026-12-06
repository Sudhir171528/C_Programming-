#include<stdio.h>
int main()
{
    int a[10],i,max,min;
    for(i=0;i<10;i++)
    {
        printf("Enter element on index number [%d]:",i);
        scanf("%d",&a[i]);
    }
    max=a[0];
    min=a[0];
    for(i=1;i<10;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    printf("Maximum element is %d",max);
    printf("\nMinimum element is %d",min);
    return 0;
}
