//10. Password Authentication
#include <stdio.h>
int main()
{
    int u,p,o;

    printf("Enter User ID: ");
    scanf("%d", &u);

    if(u == 101)
    {
        printf("Enter Password: ");
        scanf("%d", &p);
        if(p==12345)
        {
            printf("Enter OTP: ");
            scanf("%d", &o);
            if(o==7865)
            {
                printf("Login Successful");
            }
            else
                printf("Login Unsuccessful");
        }
        else
            printf("Login Unsuccessful");
    }
    else
        printf("Login Unsuccessful");
    return 0;
}