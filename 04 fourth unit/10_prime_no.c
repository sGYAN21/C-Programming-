#include<stdio.h>

    int main(){
    //Disclamier: This is not best method to solve this problem 
    int n=12, prime=1;
    printf("The number is %d\n", n);
    for(int i=2; i<n; i++){
        if(n%i==0){
            prime =0;
            break;
   }
    }
       if (prime==0){
       printf("This is not a prime numnber");
           }
           else{
               printf("This is a prime number");
           }
    return 0;
}