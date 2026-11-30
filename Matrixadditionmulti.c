#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3],d[3][3],i,j,k;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter element on index number %d,%d :",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter element on index number %d,%d :",i,j);
            scanf("%d",&b[i][j]);
        }
    }
    printf("First matrix\n");
    for(i=0;i<3;i++)
    {
        printf("| ");
        for(j=0;j<3;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("|\n");
    }
    printf("Second matrix\n");
    for(i=0;i<3;i++)
    {
        printf("| ");
        for(j=0;j<3;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("|\n");
    }
    printf("Addition of two matrix(first and second)\n"); 
    for(i=0;i<3;i++)
    {
        printf("| ");
        for(j=0;j<3;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("| ");
        printf(i==1?"+":" ");
        printf("| ");
        for(j=0;j<3;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("| ");
        printf(i==1?"=":" ");
        printf("| ");
        for(j=0;j<3;j++)
        {
            printf("%d+%d ",a[i][j],b[i][j]);
        }
        printf("| ");
        printf(i==1?"=":" ");
        printf("| ");
        for(j=0;j<3;j++)
        {
             c[i][j]=a[i][j]+b[i][j];   
            printf("%2d ",c[i][j]);
        }
        printf("|\n");
    }
    printf("Multiplication of two matrix(first and second)\n");
    for(i=0;i<3;i++)
    {
        printf("| ");
        for(j=0;j<3;j++)
        {
            printf("%2d ",a[i][j]);
        }
        printf("| ");
        printf(i==1?"X":" ");
        printf("| ");
        for(j=0;j<3;j++)
        {
            printf("%2d ",b[i][j]);
        }
        printf("| ");
        printf(i==1?"=":" ");
        printf("| ");
        for(j=0;j<3;j++)
        {
            d[i][j]=0;
            printf("| ");
            for(k=0;k<3;k++)
            {
                if(k>0)
                {
                    printf("+");
                }
                printf(" %d*%d ",a[i][k],b[k][j]);
            }
            printf("| ");
            printf(i==1?"=":" ");
            printf("| ");
            for(k=0;k<3;k++)
            {
                d[i][j]+=a[i][k]*b[k][j];
            }
            printf("%3d ",d[i][j]);
        }
        printf("|\n");
    }
    return 0;
}