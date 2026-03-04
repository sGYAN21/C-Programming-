#include <stdio.h>

int main()
{
    int i,z,y, j, a , b, c, k = 4, m=2, d = 4, e, f = 2, g = 1,p=2,n;
    scanf("%d",&n);
    y=n;
    a=n;
    for (i = 1; i <= n; i++)
    {
        if (i <= n/2+1 && i > 0)
        {
            b = y;
            for (j = 1; j <= i - 1; j++)
            {
                printf("%d", b);
                b--;
            }

            for (j = 1; j <= 9 - 2 * i; j++)
            {
                printf("%d", a);
            }
            a = a - 1;
            for (j = k; j <= n/2+1; j++)
            {
                if (i == 1)
                {
                    break;
                }
                if (k == 1)
                {
                    j++;
                }
                printf("%d", j);
                k = k - 1;
            }
            printf("\n");
        }
        else if (i > n/2+1 && i <= n)
        {
            for (i = n/2+2; i <= n; i++)
            {
                e = y;
                for (j = 1; j <= (n+1)-i; j++)
                {
                    if (e == 1)
                    {
                        break;
                    }
                    printf("%d", e);
                    e--;
                }
                for(j=1;j<=2*i-n/2+1;j++){

                    printf("%d",m);
                }
                m++;
                for (j=1;j<=n/2+2-i;j++)
                {
                     if(i==n||j==n){
                    printf("%d",n);
                }else{
                    printf("%d",p);
                p++;}
               
                }
                
                printf("\n");
                p=3;
            } 
             
        }
    }
    return 0;
}