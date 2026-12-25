#include<stdio.h>
int sum_even_odd(int,int,int);

int main()
{
    int temp,start_num,end_num,choice,res;
    printf("Enter starting number:");
    scanf("%d",&start_num);
    printf("Enter ending number:");
    scanf("%d",&end_num);
    if(start_num > end_num)
    {
        temp = start_num;
        start_num = end_num;
        end_num = temp;
    }
    printf("1.Even\n");
    printf("2.Odd\n");
    printf("Enter your choice:");
    scanf("%d",&choice);
    if(choice != 1 && choice != 2)
    {
        printf("Invalid Choice!\n");
        return 0;
    }
    res=sum_even_odd(start_num,end_num,choice);
    if(choice == 1)
    {
        printf("The sum of all even numbers is %d\n",res);
    }
    else
    {
        printf("The sum of all odd numbers is %d\n",res);
    }
    return 0;
}
int sum_even_odd(int x, int y, int z)
{
    int i,even = 0,odd = 0;
    for(i = x; i <= y; i++)
    {
        if(i % 2 == 0 )
        {
            even = even + i;
        }
        else
        {
            odd = odd + i;
        }
    }
    if( z == 1)
    {
        return even;
    }
    else
    {
        return odd;
    }
}
