#include<stdio.h>
int main (){
    int i,j,arr[2][3];
    for (i=0;i<2;i++){
        for (j=0;j<3;j++){
            printf("Enter the element of matrix %d X %d\n",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
        printf("\n");
    }
    for (i=0;i<2;i++){
        for (j=0;j<3;j++){
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }
}