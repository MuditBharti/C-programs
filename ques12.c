#include <stdio.h>
int main()
{
    int e,i,r,a;
    printf("Is it emergency: ");
    scanf("%d", &e);
    printf("Does the patient have insurance: ");
    scanf("%d", &i);
    if((e == 1) || (i == 1))
    {
        printf("Insuarance Coverage Required: ");
        scanf("%d", &r);
        printf("Insurance Coverage Available: ");
        scanf("%d", &a);        
        if(r<=a)
        {
            printf("Admission Approved");
       }
       else
            printf("Not Approved");
    }
    else 
        if(i == 1)
        {
            printf("Insuarance Coverage Required: ");
            scanf("%d", &r);
            printf("Insurance Coverage Available: ");
            scanf("%d", &a);
            if(r<=a)
            {
                printf("Admission Approved");
            }
            else
                printf("Not Approved");
        }
        else
            printf("Not Approved");
    return 0;
}