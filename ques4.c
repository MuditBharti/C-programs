//4. Bank Loan Eligibility

#include <stdio.h>
int main()
{
    int a,s,c;


    printf("Entert Age: ");
    scanf("%d", &a);

    if(21<=a<=60)
    {
        printf("Enter Salary: ");
        scanf("%d", &s);
        if(s>=30000)
        {
            printf("Enter Credit Score: ");
            scanf("%d", &c);
            if(c>=700)
            {
                printf("Loan Eligible");
            }
            else
                printf("Loan Illegible");
        }
        else
            printf("Loan Illegible");
    }
    else 
        printf("Loan Illegible");



    return 0;
}