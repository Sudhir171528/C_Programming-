#include<stdio.h>
int max(int[]);
int min(int[]);

int main()
{
    int num[10],res,i;
    for(i = 0; i < 10; i++)
    {
        printf("Enter element at index [%d]:",i);
        scanf("%d",&num[i]);
    }
    res=max(num);
    printf("Maximum number is %d\n",res);
    res=min(num);
    printf("Minimum number is %d\n",res);
    return 0;
}
int max(int n[])
{
    int i,max = n[0];
    for(i = 1; i < 10; i++)
    {
        if(n[i] > max)
        {
            max = n[i];
        }
    }
    return max;
}
int min(int n[])
{
    int i,min = n[0];
    for(i = 1; i < 10; i++)
    {
        if(n[i] < min)
        {
            min = n[i];
        }
    }
    return min;
}
