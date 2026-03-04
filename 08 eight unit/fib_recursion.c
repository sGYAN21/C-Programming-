#include<stdio.h>
int fib(int x){
    if(x==1){
        return (0);
    }
    else if (x==2){
        return (1);
    }
    else {
        return (fib(x-1)+fib(x-2));
    }
}
int main(){
int n,j,k;
printf("Enter th location");
scanf("%d",&n);
for(j=1;j<=n;j++){
    k=fib(j);
    printf("%d  ",k);
} 
return 0;
}