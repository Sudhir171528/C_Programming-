#include<stdio.h>
int main()
{
    int i,a[5],max,sec_max,found=0;
    for(i=0;i<5;i++)
    {
        printf("Enter element on index number [%d]:",i);
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(i=1;i<5;i++)
    {
        if(a[i]>max)
        {
            sec_max=max;
            max=a[i];
            found=1;
        }
        else if(a[i]<max&&(!found||a[i]>sec_max))
        {
            sec_max=a[i];
            found=1;
        }
    }
    printf("Maximum element is %d\n",max);
    if(found==1)
    {
        printf("Second maximum element is %d\n",sec_max);
    }
    else
    {
        printf("Second distinct value does not exit");
    }
    return 0;
}
