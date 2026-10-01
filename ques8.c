//8. E-Commerce Discount System

#include <stdio.h>
int main()
{
    int a,m, d;
    d = 0;
    printf("Enter Purchase Amount:");
    scanf("%d", &a);
    if(a>=2000)
    {
        printf("1 = Premium \n0 = Regular\n");
        printf("Enter Membership: ");   
        scanf("%d", &m);
        if(m==1)
        {
            d = a*0.2;
            a = a-d;
            printf("Discount: %d\n", d);
            printf("Final Amount: %d", a);
        }
        else
        {
            if(m==0)
            {
            d = a*0.1;
            a = a-d;
            printf("Discount: %d\n", d);
            printf("Final Amount: %d", a);
            }
            else 
            printf("Invalid value");
        }
    }
    else
        printf("Not eligible");

    return 0;
}