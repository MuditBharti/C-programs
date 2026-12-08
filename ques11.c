//11. ATM Transaction with Daily Limit
#include <stdio.h>
int main()
{
    int p,b,d,w,r;

    printf("Enter PIN: ");
    scanf("%d", &p);
    if(p==1234)
    {
        printf("Enter Balance: ");
        scanf("%d", &b);
        printf("Enter Daily Withdrawal Limit: ");
        scanf("%d", &d);
        printf("Enter Withdrawal Amount: ");
        scanf("%d", &w);
        if((w>0) && (w<=b) && (w<=d) && (w%100==0))
        {
            printf("Withdrawal Successful\n");
            r = b-w;
            printf("Remaining Balance: %d", r);
        }
        else
            printf("Withdrawal Unsuccessful");
    }
    else
        printf("Incorrect PIN");


    return 0;
}
