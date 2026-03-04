#include<stdio.h>

    int main(){
    int i=1, sum=0, n=10;
    // for(i=0; i<=n; i++){
    //     sum = sum+i;  // i += 1 => i=i+1
    // }
    while(i<=n){
      sum= sum+i;
      i++;  
    }
    printf("The value of sum (1 to 10) is %d", sum);
    return 0;
}