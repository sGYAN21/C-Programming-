#include<stdio.h>
void function(int n);
    int main(){
    int k=7;
    function(k);
    return 0;
}
void function(int n){
    if(n==1){
        printf("*\n");
    return;
    }
    int i;
    function(n-1);
    for(i=0;i<(2*n-1); i++){
        printf("*");
    }
    printf("\n");


}