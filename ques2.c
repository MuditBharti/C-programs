//2. Employee Promotion Eligibility


#include <stdio.h>

int main() {
    int r,e,a;
    printf("Enter rating : ");
    scanf("%d", &r);

    if(r>=4)
    {
        printf("Enter experience:");
        scanf("%d", &e);
        if(e>=5)
        {
            printf("Enter Attendance:");
            scanf("%d", &a);
            if(a>=90)
            {
                printf("Promotion Eligible");
            }
            else 
                printf("Promotion Ineligible");
            
        }
        else 
            printf("Promotion Ineligible");
    }
    else
        printf("Promotion Ineligible");
    return 0;
}