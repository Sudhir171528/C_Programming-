#include<stdio.h>
void strrev1(char[]);

int main()
{
    char ch[20];
    printf("Enter string:");
    scanf("%19[^\n]",ch);
    strrev1(ch);
    return 0;
}
void strrev1(char ch[])
{
    int i = 0;
    while(ch[i] != '\0')
    {
        i++;
    }
    for(i = i - 1; i >= 0; i--)
    {
        printf("%c",ch[i]);
    }
    printf("\n");
}
