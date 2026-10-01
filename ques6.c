//6. Exam Eligibility


#include <stdio.h>
int main()
{
    int a,f,s;
    printf("Enter Attendance: ");
    scanf("%d", &a);

    if(a>=75)
    {
        printf("Is examination fees paid: ");
        scanf("%d", &f);
        if(f==1)
        {
            printf("Is the assignment completed: ");
            scanf("%d", &s);
            if(s==1)
            {
                printf("Eligible for Examination");
            }
            else 
                printf("Not Eligible");
        }
        else
            printf("Not Eligible");
    }
    else
        printf("Not Eligible");
    return 0;
}