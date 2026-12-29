#include<stdio.h>
void occurrence(int[]);

int main()
{
    int i,num[10];
    for(i = 0; i < 10; i++)
    {
        printf("Enter elements at index [%d]:",i);              
        scanf("%d",&num[i]);
    }
    occurrence(num);
    return 0;
}
void occurrence(int n[])
{
    int i,target,count = 0;
    printf("Enter number for occurrence:");
    scanf("%d",&target);
    for(i = 0; i < 10; i++)
    {
        if(target == n[i])
        {
            count++;
        }
    }
    if(count > 0)
    {
        printf("The number %d occurs %d times in the array.\n",target,count); 
    }
    else
    {
        printf("The number %d was not found in the array.\n");
    }
}
