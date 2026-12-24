#include<stdio.h>

int is_prime(int);
int is_armstrong(int);
int is_palindrome(int);

int main()
{
    int num,res;
    printf("Enter any number:");
    scanf("%d",&num);
    res=is_prime(num);
    if(res==1)
    {
        printf("It is prime number!\n");
    }
    else
    {
        printf("It is not prime number!\n");
    }    
    res=is_armstrong(num);
    if(res==1)
    {
        printf("It is Armstrong number!\n");
    }
    else
    {
        printf("It is not Armstrong number!\n");
    }
    res=is_palindrome(num);
    if(res==1)
    {
        printf("It is Palindrome number!\n");
    }
    else
    {
        printf("It is not Palindrome number!\n");
    }    
        
    return 0;
}
int is_prime(int n)
{
    int i;
    if(n<2)
    {
        return 0;
    }
    for(i = 2; i <= n/i; i++)
    {
        if(n%i==0)
        {
            return 0;
        }
    }
    return 1;
}
int is_armstrong(int n)
{
    int digit,original,temp,power,count=0,i,sum=0;
    original = n;
    temp = n;
    for(; temp > 0; temp = temp/10)
    {
        digit = temp%10;
        count++;
    }
    temp = n;
    for(; temp > 0; temp = temp/10)
    {
        digit = temp%10;
        power = 1;
        for(i = 0; i<count; i++)
        {
            power=power*digit;
        }
        sum=sum+power;
    }
    if(sum==original)
    {
        return 1;
    }
    else
    {
        return 0;
    }    
}
int is_palindrome(int n)
{
    int digit,original,reverse=0;
    original=n;
    for( ; n > 0; n = n/10)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
    }
    if(reverse==original)
    {
        return 1;
    }
    else 
    {
        return 0;
    }
}
