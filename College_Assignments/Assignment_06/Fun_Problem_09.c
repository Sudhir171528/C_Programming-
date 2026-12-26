#include<stdio.h>

void sorting(int []);
void searching(int []);

int main()
{
    int num[10],i,res,choice;
    for(i = 0; i < 10; i++)
    {
        printf("Enter element at index [%d]:",i);
        scanf("%d",&num[i]);
    }
    printf("1.Sorting!\n");
    printf("2.Searching!\n");
    printf("Enter your choice:");
    scanf("%d",&choice);

    switch(choice)
    {
    case 1:
        sorting(num);
        break;
    case 2:
        searching(num);
        break;
    default:
        printf("Invalid Choice!\n");
        break;
    }
    return 0;
}
void sorting(int n[])
{
    int i,j,temp;
    for(i = 0; i < 9; i++)
    {
        for(j = 0; j < 9; j++)
        {
            if(n[j] > n[j+1])
            {
                temp = n[j];
                n[j] = n[j+1];
                n[j+1] = temp;
            }
        }
    }
    printf("After sorting!\n");
    for(i = 0; i < 10; i++)
    {
        printf("%3d\n",n[i]);
    }
}
void searching(int n[])
{
    int i,target,flag = 0;

    printf("Enter number for searching:");
    scanf("%d",&target);
    for(i = 0; i < 10; i++)
    {
        if(target==n[i])
        {
            flag=1;
            break;
        }
    }
    if(flag > 0)
    {
        printf("Number is found!\n");
    }
    else
    {
        printf("Number is not found!\n");
    }
}
