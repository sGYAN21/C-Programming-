#include <stdio.h>
int main()
{
    int m, i,q=17, n, j, p = 1;
    printf("Enter the n\n");
    scanf("%d", &n);
    m=n;
    for (i = 1; i < m; i++)
    {
        for (j = 1; j <= 2 * i - 2; j++)
        {
            printf(" ");
        }
        for (j = 1; j <=n; j++)
        {
            printf("%d", p);
            printf("*");
             p++;
        }
        
        for(j=1;j<=n;j++){
            printf("%d",q);
            printf("*");
        q++;
         }
         n--;
     
        printf("\n");
    }
    return 0;
}