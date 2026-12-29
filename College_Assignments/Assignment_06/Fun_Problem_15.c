#include<stdio.h>

int total(int[]);
float percentage(int);
void grade(float);

int main()
{
    int total_mark,mark[7],i;
    float per;
    for(i = 0; i < 7; i++)
    {
        printf("Enter mark for subject at index [%d]:",i);
        scanf("%d",&mark[i]);
    }
    total_mark = total(mark);
    per = percentage(total_mark);
    printf("Total is %d\n",total_mark);
    printf("Percentage is %.2f\n",per);
    grade(per);
    return 0;
}
int total(int mark[])
{
    int i,sum = 0;
    for( i = 0; i < 7; i++)
    {
        sum = sum +  mark[i];
    }
    return sum;
}
float percentage(int total )
{
     float per;
     per = (float)total/7;
     return per;   
}
void grade(float percentage)
{
    if(percentage >= 95)
    {
        printf("Grade A+\n");
    }
    else if(percentage >= 90)
    {
        printf("Grade A\n");
    } 
    else if(percentage >= 80)
    {
        printf("Grade B+\n");
    } 
    else if(percentage >= 70)
    {
        printf("Grade B\n");
    } 
    else if(percentage >= 60)
    {
        printf("Grade C\n");
    } 
    else if(percentage >= 50)
    {
        printf("Grade D\n");
    } 
    else if(percentage >= 40)
    {
        printf("Grade E\n");
    } 
    else 
    {
        printf("Fail!\n");
    } 
}
