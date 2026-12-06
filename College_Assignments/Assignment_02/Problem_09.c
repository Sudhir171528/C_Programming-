#include<stdio.h>
int main()
{
    int days,year,month,day,remaining;
    printf("Enter the days:\n");
    scanf("%d",&days);
    
    year=days/360;
    remaining=days%360;
    
    month=remaining/30;
    day=remaining%30;
    printf("Year=%d\n",year);
    printf("Month=%d\n",month);
    printf("Day=%d\n",day);
    return 0;
}    
