#include<stdio.h>
int main()
{
    int i,a[5],min,sec_min,found=0;
    for(i=0;i<5;i++)
    {
        printf("Enter element on index number [%d]:",i);
        scanf("%d",&a[i]);
    }
    min=a[0];
    for(i=1;i<5;i++)
    {
        if(a[i]<min)
        {
            sec_min=min;
            min=a[i];
            found=1;
        }
        else if(a[i]>min&&(!found||a[i]<sec_min))
        {
            sec_min=a[i];
            found=1;
        }
    }
    printf("Minimum element is %d\n",min);
    if(found==1)
    {
        printf("Second minimum element is %d\n",sec_min);
    }
    else
    {
        printf("Second distinct value does not exit");
    }
    return 0;
}
