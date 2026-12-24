#include<stdio.h>

int is_even(int);

int main()
{
    int num,res;
    printf("Enter any number:");
    scanf("%d",&num);
    res=is_even(num);
    if(res==1)
    {
        printf("Number is even!\n");
    }
    else 
    {
        printf("Number is odd!\n");
    }
    return 0;
}
int is_even(int n)
{
    return n%2==0;
}
