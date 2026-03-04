#include<stdio.h>
void printpattern(int n);
    int main(){
    int n =5;
    printpattern(n);
    return 0;
}
void printpattern(int n){
printf("%d\n",n);
if (n==1){
    printf("*\n");
    return;
    }
    printf("%d",n);
 printpattern(n-1);
 printf("%d\n",n);
    for(int i=0; i<(2*n-1); i++)
    {
        printf("%d",n);
        printf("*");
    }
    printf("\n");
    // printf("%d",n);
    return;
}
