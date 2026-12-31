#include<stdio.h>
int is_prime(int,int);

int main()
{
    int num,res;
    printf("Enter any number:");
    scanf("%d",&num);
    res = is_prime(num,2);
    if(res == 1)
    {
        printf("It is a prime number!\n");
    }
    else
    {
        printf("It is not a prime number!\n");
    }
    return 0;
}
int is_prime(int n,int i)
{
    if(n<2)
    {
        return 0;
    }
    if( i > n / i)
    {
        return 1;
    }
    if(n %i==0)
    {
        return 0;
    }
    return is_prime(n,i +1);
}
    
