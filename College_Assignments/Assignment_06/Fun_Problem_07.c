    #include<stdio.h>
int find_reverse(int);

int main()
{
    int num,res;
    printf("Enter any number:");
    scanf("%d",&num);
    res=find_reverse(num);
    printf("The reverse number is %d\n",res);
    return 0;
}
int find_reverse(int n)
{
    int digit,reverse=0;
    for(; n > 0 ; n = n/10)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
    }
    return reverse;
}
