#include <stdio.h>
int main()
{
    int n,i=0,p,j;
    scanf("%d", &n);
    while(i<n)
    {
        for(j=2;j*j<=n;j++)
        {
            if(n%j == 0)
            {
                printf("%d", j);
            }
        }
        i++;
    }

}