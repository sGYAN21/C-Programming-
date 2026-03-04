#include <stdio.h>
int main()
{
 
    int m1, n1, i, j, m2, n2;
    printf("Enter the order of 1st matrix");
    scanf("%d %d", &m1, &n1);
    printf("Enter the order of 2st matrix");
    scanf("%d %d", &m2, &n2);
    int a[m1][n1], b[m2][n2];  
    int c[m1][n2];    
    printf("Enter the 1st matrix Elements");
    for (i = 0; i < m1; i++)
    {
        for (j = 0; j < n1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter the 2nd matrix Elements");
      for (i = 0; i < m2; i++)
    {
        for (j = 0; j < n2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    for (i = 0; i < m1; i++)
    {
        for ( j = 0; j < n1; j++)
        {
            printf("%d  ", a[i][j]);
        }
        printf("    ");
         for ( j = 0; j < n2; j++){
            printf("%d  ", b[i][j]);
         }
        printf("\n");
    }

    if(n1==m2){
    for(i=0;i<m1;i++){
        for(j=0;j<n2;j++){
            c[i][j]=0;
            for(int k=0;k<n1;k++){
                c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }
        }
    }

}
printf("Multipied Matrix\n");
for(i=0;i<m1;i++){
    for(j=0;j<n2;j++){
        printf("%d  ",c[i][j]);
    }
    printf("\n");
}
    return 0;
}