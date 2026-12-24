#include<stdio.h>
int cube(int);
int main()
{
    int num,res;
    printf("Enter any number:");
    scanf("%d",&num);
    res=cube(num);
    printf("Cube of this number is %d\n",res);
    return 0;
}
int cube(int n)
{
    return n*n*n;
}
