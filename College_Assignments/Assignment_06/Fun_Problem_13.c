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
    int i,j;
    i = 0;
    while(x[i] != '\0')
    {
        i++;
    }
    for( j = 0; x[j] != '\0'; j++)
    {
        y[j] = x[j];
    }
    y[i] = '\0';
    printf("The copied string is %s\n",y);
}
