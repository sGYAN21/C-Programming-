#include<stdio.h>
    int sum(int x){
        if(x==0){
            return (0);
        }
        else{
            return(x%10+sum(x/10));
        }
    }
int main(){
int n,s;
printf("Enter the number is\n");
scanf("%d",&n);
s=sum(n);
printf("sum of the digits is %d",s);
return 0;
}