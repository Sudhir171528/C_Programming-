#include<stdio.h>
int main()
{
    float temp;
    printf("Enter temperature:\n");
    scanf("%f",&temp);
    if(temp<0)
    {
        printf("Freezing Weather");
    }
    else if(temp>=40)
    {
        printf("It's Very Hot");
    }
    else if(temp>=30)
    {
        printf("It's Hot");
    }
    else if(temp>=20)
    {
        printf("Normal Weather");
    }
    else if(temp>=10)
    {
        printf("Cold Weather");
    }
    else
    {
        printf("Very Cold Weather");
    }
    return 0;
}
