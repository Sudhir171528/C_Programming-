#include<stdio.h>
void strcmp1(char [], char []);

int main()
{
    char str1[20],str2[20];
    printf("Enter first string:");
    scanf("%19[^\n]",str1);
    printf("Enter second string:");
    scanf(" %19[^\n]",str2);
    strcmp1(str1,str2);
    return 0;
}
void strcmp1(char x[], char y[])
{
    int i;
    i = 0;
    while(x[i] == y[i] && x[i] != '\0')
    {
        i++;
    }
    if( x[i] == '\0' && y[i] == '\0')
    {
         printf("Strings is equal!\n");   
    }
    else 
    {
        printf("Strings is not equal!\n");
    }
}
