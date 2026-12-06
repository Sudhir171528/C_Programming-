#include<stdio.h>
int main()
{
    int a[5],i,sum=0;
    float avg;
    for(i=0;i<5;i++)
    {
        printf("Enter element on index number [%d]:",i);
        scanf("%d",&a[i]);
    }
    for(i=0;i<5;i++)
    {
        sum+=a[i];
    }
    avg=(float)sum/5;
    printf("Sum of all element is %d\n",sum);
    printf("Average of all element is %.2f\n",avg);
    return 0;
}
