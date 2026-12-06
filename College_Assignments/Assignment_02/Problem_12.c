#include<stdio.h>
int main()
{
    float price,quantity,amount,discount,payment;
    printf("Enter price of item:\n");
    scanf("%f",&price);
    printf("Enter quantity of item:\n");
    scanf("%f",&quantity);
    amount=price*quantity;
    if(amount>1000)
    {
        discount=amount*0.15;
        printf("Discount of this amount:%.2f\n",discount);
    }
    else
    {
        discount=amount*0.1;
        printf("Discount of this amount:%.2f\n",discount);
    }
    payment=amount-discount;
    printf("Final amount of a item: %.2f",payment);
    return 0;
}
