//3. Student Scholarship Verification

#include <stdio.h>
int main()
{
    int m,a,i;
    

    printf("Enter Marks:");
    scanf("%d", &m);
    if(m>=75)
    {
        printf("Enter Attendance: ");
        scanf("%d", &a);
        if(a>=80)
        {
            printf("Enter family income: ");
            scanf("%d", &i);
            if(i<=500000)
            {
                printf("Scholarship Eligible");
            }
            else 
                printf("Family income is more than 500000");
        }
        else
            printf("Insufficient Attendance");

    }
    else
        printf("Insufficient marks");


    return 0;
}