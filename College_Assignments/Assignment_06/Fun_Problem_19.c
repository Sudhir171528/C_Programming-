#include<stdio.h>
void net_salary(char[],float,char);

int main()
{
    char ch,str[20];
    float salary;
    printf("Enter employee name:");
    scanf("%19[^\n]",str);
    printf("Enter salary:");
    scanf("%f",&salary);
    printf("Enter gender:");
    scanf(" %c",&ch);
    net_salary(str,salary,ch);
    return 0; 
}
void net_salary(char str[],float sal,char gen)
{
    float ta,da,pf,net_sal;
    if(gen == 'm' || gen == 'M')
    {
         ta = sal * 0.05;
         da = sal * 0.05;
         pf = sal * 0.1;
         net_sal = (sal + ta + da) - pf;
         printf("Net salary of %s is  %.2f\n",str,net_sal);        
    }   
    else if(gen == 'f'|| gen == 'F')
    {
         ta = sal * 0.1;
         da = sal * 0.1;
         pf = sal * 0.1;
         net_sal = (sal + ta + da) - pf;
         printf("Net salary of %s is %.2f\n",str,net_sal);   
    }
    else
    {
        printf("Invalid gender!\n");
    }    
}
