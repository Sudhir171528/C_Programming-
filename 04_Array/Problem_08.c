#include<stdio.h>
int main()
{
    int i,j,a[7],mid,target,low=0,high=6;
    int temp,found=0;
    for(i=0;i<7;i++)
    {
        printf("Enter element on index number [%d]:",i);
        scanf("%d",&a[i]);
    }
    for(i=0;i<6;i++)
    {
        for(j=0;j<6-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("After sorting\n");
    for(i=0;i<7;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\nEnter number for search :");
    scanf("%d",&target);
    
    while(low<=high)
    {
         mid=(low+high)/2;
         if(a[mid]==target)
         {
             found=1;
             printf("Number is found at index %d",mid);
             break;
         }
         else if(target>a[mid])
         {
             low=mid+1;
         }   
         else
         {
             high=mid-1;
         }
    }
    if(found==0)
    {
        printf("Element is not found");
    }
    return 0;
}
