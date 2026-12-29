#include<stdio.h>
void upper(char);

int main()
{
    char ch;
    printf("Enter any character:");
    scanf(" %c",&ch);
    upper(ch);
    return 0;
}
void upper( char ch)
{
    if(ch >= 65 && ch <= 90)
    {
        printf("It is uppercase!\n");
    }
    else if(ch >= 97 && ch <=122)
    {
        printf("It is lowercase!\n"); 
    }
    else if( ch >='0' && ch <= '9')
    {
        printf("It is a digit number!\n");
    }
    else
    {
        printf("It is a special character!\n");
    }
}    
