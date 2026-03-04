#include <stdio.h>

int main()
{
    int i, j, a = 4, b, c, k = 4, m, d = 4, e, f = 2, g = 2;
    for (i = 1; i <= 7; i++)
    {
        if (i <= 4 && i > 0)
        {
            b = 4;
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
            for (j = k; j <= 4; j++)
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
        else if (i > 4 && i <= 7)
        {
            for (i = 5; i <= 7; i++)
            {
                e = 4;
                for (j = 1; j <= 3; j++)
                {
                    if (e == 1)
                    {
                        break;
                    }
                    if(i==6 && j==3)
                    {
                    break;
                    }
                    if(i==7&&(j==2||j==3))
                    {
                        break;
                    }
                    
                    printf("%d", e);
                    e--;
                   
                }
                for(j=1;j<=3;j++){
                printf("%d",g);
                j--;
                }
                g++;
                printf("\n");
            } 
             
        }
    }
    return 0;
}