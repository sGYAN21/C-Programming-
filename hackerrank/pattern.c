#include<stdio.h>

    int main(){
    int n,m,i,j;
    printf("Enter the number");
    scanf("%d",&n);
    m=n;
    for (i=1;i<=n;i++)
    {
        if(m==1){
            break;
        }
        
            for (j=1;j<=n;j++){
            printf("%d",m);
        }
        printf("\n");
    }
    return 0;
}