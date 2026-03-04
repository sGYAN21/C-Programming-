#include<stdio.h>
int fact(int x){
    if(x==0||x==1){
        return (1);
    }
    else{
        return (x*fact(x-1));
    }
}
int main(){
int n;
printf("Enter the number\n");
scanf("%d",&n);
printf("The factorial of %d number is: %d",n,fact(n));
return 0;
}