//1. ATM Withdrawal Validation

#include <stdio.h>
int main(){

    int p,b,w;

    printf("Enter Pin: ");
    scanf("%d", &p);

    if(p != 1234)
        printf("Invalid Pin");
    
    else
    {
        printf("Enter balance: ");
        scanf("%d", &b);
        if(b != 15000 )
        {
            printf("Insufficient Balance");
        }
        else
        {
            printf("Enter withdrawal amount: ");
            scanf("%d", &w); 
            if(w%100 == 0)
            {
               printf("Withdrawl Successful");
            }
            else
            {
                printf("Amount must be a multiple of 100");
            }
        }        
    }
    return 0;
}