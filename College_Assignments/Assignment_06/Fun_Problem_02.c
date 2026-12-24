#include<stdio.h>

int find_max(int,int);
int find_min(int,int);

int main()
{
    int num1,num2,res;
    printf("Enter first number:");
    scanf("%d",&num1);
    
    printf("Enter second number:");
    scanf("%d",&num2);
    if(num1==num2)
    {
        printf("Both number is equal: %d\n",num1);
    }
    else
    {
        res=find_max(num1,num2);
        printf("Maximum number is %d\n",res);
    
        res=find_min(num1,num2);
        printf("Minimum number is %d\n",res);
    }    
    return 0;
}
int find_max(int x,int y)
{
    if(x>y)
    {
        return x;
    }
    else
    {
        return y;
    }
}
int find_min(int x,int y)
{
    if(x<y)
    {
        return x;
    }
    else
    {
        return y;
    }
}
