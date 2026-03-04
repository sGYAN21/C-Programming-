#include<stdio.h>
int main(){
int i,j,n=10;
for(i=0;i<=n;i++){
    for(j=1;j<=i+1;j++){
        if(i/2){
        printf("*");
        }
        else{

        printf(" ");
        }
    }
    printf("\n");
}
return 0;
}