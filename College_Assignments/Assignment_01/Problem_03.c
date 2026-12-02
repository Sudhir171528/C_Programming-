#include<stdio.h>
int main() 
{  int maths,c,office,fit,es,hoc,ec,sum;
   float percentage;
   printf("==============================\n");
   printf("         Subject Marks        \n");
   printf("==============================\n"); 
   printf("Enter the value of maths:");
   scanf("%d",&maths);
   printf("Enter the value of C language:");
   scanf("%d",&c);
   printf("Enter the value of Office automation:");
   scanf("%d",&office);
   printf("Enter the value of Fundamental IT:");
   scanf("%d",&fit);
   printf("Enter the value of Entrepreneur Skill:");
   scanf("%d",&es);
   printf("Enter the value of History Of Computer:");
   scanf("%d",&hoc);
   printf("Enter the value of English Communication:");
   scanf("%d",&ec);
   sum=maths+c+office+fit+es+hoc+ec;
   percentage=(float)sum/7;
   printf("\n=========================");
   printf("\n       Report Card       ");
   printf("\n=========================");
   
   printf("\nMaths                :%d\n",maths);
   printf("C language           :%d\n",c);
   printf("Office Automation    :%d\n",office);
   printf("Fundamental IT       :%d\n",fit);
   printf("Entrepreneur Skill   :%d\n",es);
   printf("History of Computer  :%d\n",hoc);
   printf("English Communication:%d\n",ec);
   printf("===========================\n");
   printf("Total                :%d\n",sum);
   printf("Percentage           :%.2f",percentage);
   return 0; 

}
