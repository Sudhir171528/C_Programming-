#include<stdio.h>

int strlen1(char[]);

int main()
{
    char ch[30];
    int res;
    printf("Enter string:");
    scanf("%29[^\n]",ch);
    res = strlen1(ch);
    printf("Length of string is %d\n",res);
    return 0;
}
int strlen1(char str[])
{
    int i = 0;
    while(str[i] != '\0')
    {
        i++;
    }
    return i;
}
