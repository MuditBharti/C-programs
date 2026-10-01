//5. Online Order Processing

#include <stdio.h>
int main()
{
    int p,s,q;
    printf("Enter Payment Value: ");
    scanf("%d", &p);
    if(p==1)
    {
        printf("Enter Stock: ");
        scanf("%d", &s);
        if(s>=1)
        {
            printf("Enter Quantity: ");
            scanf("%d", &q);
            if((q>=1) && (q<=s))
            {
                printf("Order Confirmed");
            }
            else
            {
                printf("Invalid Quantity");
            }
        }
        else
            printf("Invalid Stock");
    }
    else 
        printf("Payment Unsuccessful");



    return 0;
}