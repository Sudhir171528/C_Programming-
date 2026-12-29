#include<stdio.h>
void strcpy1(char[],char[]);

int main()
{
    char str[20],cpy[20];
    printf("Enter string:");
    scanf("%19[^\n]",str);
    strcpy1(str,cpy);
    return 0;
}
void strcpy1(char x[],char y[])
{
    int i;
    i = 0;
    while(x[i] != '\0')
    {
        y[i] = x[i];
        i++;
    }
    y[i] = '\0';
    printf("The copied string is %s\n",y);
}
