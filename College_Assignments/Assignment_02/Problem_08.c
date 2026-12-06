#include<stdio.h>
int main()
{
    char gender;
    float salary,bonus,net_salary;
    printf("Enter basic salary:\n");
    scanf("%f",&salary);
    printf("Enter gender:\n");
    scanf(" %c",&gender);
    if(gender=='f'||gender=='F')
    {
        bonus=salary*0.1;
        printf("Bonus salary of female=%.2f",bonus);
    }
    else if(gender=='m'||gender=='M')
    {
        bonus=salary*0.15;
        printf("Bonus salary of male=%.2f",bonus);
    }
    else
    {
        printf("Invalid gender");
    }
    net_salary=salary+bonus;
    printf("\nNet salary=%.2f",net_salary);
    return 0;
}
