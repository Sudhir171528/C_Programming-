#include<stdio.h>
int sum(int,int);
int sub(int,int);
int mul(int,int);
float divided(int,int);
int mod(int,int);
int main()
{
    int choice,a,b,result;
    float div_result;
    do {
        printf("\n===Calcalutor===\n");
        printf("1.Addition\n");
        printf("2.Subtraction\n");
        printf("3.Multiplication\n");
        printf("4.Division\n");
        printf("5.Modulus\n");
        printf("6.Exit\n");
        printf("Enter your choice\n");
        if(scanf("%d",&choice)!=1)
        {
            int ch;
            printf("Invalid input");
            while((ch = getchar()) != '\n' && ch!= EOF)
            {
                ;
            }
            if(ch==EOF)
            {
                break;
            }
            else
            {
                continue;
            }
        }
        else if(choice >= 1 && choice <= 5)
        {
            printf("Enter any two number:\n");
            scanf("%d %d",&a,&b);
        }
        switch(choice)
        {
        case 1:
            result = sum(a,b);
            printf("Addition of two number is %d\n",result);
            break;
        case 2:
            result = sub(a,b);
            printf("Subtraction of two number is %d\n",result);
            break;
        case 3:
            result = mul(a,b);
            printf("Multiplication of two number is %d\n",result);
            break;
        case 4:
            if(b==0)
            {
                printf("Division cannot take by zero\n");
            }
            else
            {
                div_result = divided(a,b);
                printf("Division of two number is %.2f\n",div_result);
            }
            break;
        case 5:
            if(b==0)
            {
                printf("Modulus cannot take by zero\n");
            }
            else
            {
                result = mod(a,b);
                printf("Modulus of two number is %d\n",result);
            }
            break;
        case 6:
            printf("Googbye!");
            break;
        default:
            printf("Invalid choice");
            break;
        }
        
    } while(choice!=6);

    return 0;
}

int sum(int x,int y)
{
    return x+y;
}

int sub(int x,int y)
{
    return x-y;
}

int mul(int x,int y)
{
    return x*y;
}

float divided(int x,int y)
{
    return (float)x/y;
}

int mod(int x,int y)
{
    return x%y;
}
