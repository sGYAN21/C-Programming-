#include<stdio.h>
int hcf(int x,int y){
    if(x==0){
        return (y);
    }
    else{
        return(hcf(y%x,x));
    }
}
int main(){
int n,m;
printf("Enter the two number");
scanf("%d %d",&n,&m);
printf("HCF of %d, %d is : %d",n,m,hcf(n,m));
return 0;
}