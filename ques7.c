//7. Driving License Approval

#include <stdio.h>
int main()
{
    int a,l,s;
    printf("Enter Age: ");
    scanf("%d", &a);
    if(a>=18)
    {
        printf("Is learner's license available: ");
        scanf("%d", &l);
        if(l==1)
        {
            printf("Enter Driving Test Score: ");
            scanf("%d", &s);
            if(s>=60)
            {
                printf("License Approved");
            }
            else
                printf("License Rejected");
        }
        else   
            printf("License Rejected");
    }
    else 
        printf("License Rejected");

    return 0;
}