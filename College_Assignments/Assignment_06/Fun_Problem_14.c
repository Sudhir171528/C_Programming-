#include<stdio.h>
void strcat1(char[],char[]);

int main()
{
    char str1[40],str2[20];
    printf("Enter first string:");
    scanf("%19[^\n]",str1);
    printf("Enter second string:");
    scanf(" %19[^\n]",str2);
    
    strcat1(str1,str2);
    return 0;
}
void strcat1(char x[],char y[])
{
    int i,j;
    i = 0;
    while(x[i] != '\0')
    {
        i++;
    }
    for( j = 0; y[j] != '\0'; j++)
    {
        x[i] = y[j];
        i++;
    }
    x[i] = '\0';
    printf("The combine string is %s\n",x);;
}
