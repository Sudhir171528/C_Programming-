#include<stdio.h>
void print_even_odd(int,int,int);
 
 int main()
 {
     int temp,start_num,end_num,choice;
     printf("Enter starting number:");
     scanf("%d",&start_num);
     printf("Enter ending number:");
     scanf("%d",&end_num);
     if(start_num > end_num)
     {
        temp = start_num;
        start_num = end_num;
        end_num = temp;
     }
     printf("1.Even\n");
     printf("2.Odd\n");
     printf("Enter your choice:");
     scanf("%d",&choice);
     if(choice != 1 && choice != 2)
     {
         printf("Invalid Choice!\n");
     }
     print_even_odd(start_num,end_num,choice);
     return 0;
 }
 void print_even_odd(int x, int y, int z)
 {
     int i;
     for(i = x; i <= y; i++)
     {
         if(i % 2 == 0 && z==1)
         {
             printf("%d ",i);
         }
         else if(i % 2 != 0 && z==2)
         {
             printf("%d ",i);  
         }
     }
 }
