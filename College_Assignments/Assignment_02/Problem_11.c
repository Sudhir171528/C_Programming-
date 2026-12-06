#include<stdio.h>
int main()
{
    int choice,number; 
    printf("1.For day\n");
    printf("2.For Month\n");
    printf("Enter your choice:\n"); 
    scanf("%d",&choice);
    if(choice==1)
    {
        printf("Enter day between 1 to 7:\n");
        scanf("%d",&number);
        
        switch(number)
        {
            case 1:
                printf("Sunday");
                break;
            case 2:
                printf("Monday");
                break;   
            case 3:    
                printf("Tuesday");
                break;
            case 4:
                printf("Wednesday");
                break;
            case 5:
                printf("Thursday");
                break;
            case 6:
                printf("Friday");
                break;
            case 7:
                printf("Saturday");
                break;
            default:
                printf("Invalid number");
                
        }
    }    
    else if(choice==2)
    {
        printf("Enter month between 1 to 12:\n");
        scanf("%d",&number);
        
        switch(number)
        {
            case 1:
                printf("January");
                break;
            case 2:
                printf("February");
                break;
            case 3:
                printf("March");
                break;
            case 4:
                printf("April");
                break;
            case 5:
                printf("May");
                break;
            case 6:
                printf("June");
                break;
            case 7:
                printf("July");
                break;
            case 8:
                printf("August");
                break;
            case 9:
                printf("September");
                break;
            case 10:
                printf("October");
                break;
            case 11:
                printf("November");
                break;
            case 12:
                printf("December");
                break;
            default:
                printf("Invalid number");      
        }
    }
    else 
    {
        printf("Invalid number");
    }
    return 0;
}
