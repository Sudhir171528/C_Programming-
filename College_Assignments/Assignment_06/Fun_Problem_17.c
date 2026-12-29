#include<stdio.h>

void even(int[]);
void odd(int[]);

int main()
{
    int num[10],i;
    for(i = 0; i < 10; i++)
    {
        printf("Enter integer number at index [%d]:",i);       
        scanf("%d",&num[i]);
    }
    printf("\nEven numbers in the array are ");      
    even(num);
    printf("\nOdd numbers in the array are ");
    odd(num);
    printf("\n");
    return 0;
}
void even(int n[])
{
    int i;
    for(i = 0; i < 10;i++)
    {
        if(n[i] % 2 == 0)
        {
            printf("%d ",n[i]);
        }
    }
}
void odd(int n[])
{
    int i;
    for(i = 0; i < 10; i++) 
    {
        if(n[i] % 2 != 0)
        {
            printf("%d ",n[i]);
        }
    }
}
