#include<stdio.h>
int main()
{
    int unit;
    float bill,rate;
    printf("Enter number of unit:\n");
    scanf("%d",&unit);
    if(unit<=100)
    {
        bill=500;
    }
    else
    {
        if(unit>=500)
        {
            rate=25;
        }
        else if(unit>=400)
        {
            rate=20;
        }
        else if(unit>=300)
        {
            rate=15.5;
        }
        else if(unit>=200)
        {
            rate=10;
        }
        else
        {
            rate=5;
        }
        bill=unit*rate;
    }
    printf("Electricity bill=%.2f",bill);
    return 0;
}
