#include <stdio.h>
int main()
{
    int p,e,s;
    float b,a;

    printf("Enter Salary: ");
    scanf("%d", &s);
    printf("Enter Performance Rating: ");
    scanf("%d", &p);
    if(p>=3) 
    {
        printf("Enter experience: ");
        scanf("%d", &e);
        if(e>=10)
        {
            b = 0.2;
            a = b*s;
            printf("Bonus: %.2f", a);
        }
        else
            if(e>=5)
            {
                b = 0.1;
                a = b*s;
                printf("Bonus: %.2f", a);
            }
            else
                if(e<5)
                {
                    b = 0.05;
                    a = b*s;
                    printf("Bonus: %.2f", a);
                }
                else
                    printf("No Bonus");
    }
    else
        printf("No Bonus");
 
 
    return 0;
}