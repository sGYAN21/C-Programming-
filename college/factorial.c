#include<stdio.h>

    int main(){
    int a,c;
    printf("Enter the number\n");
    scanf("%d",&a);
    if(a==1){
    printf("The factorial of 0 is 1");
    }
    else if (a==0){
        printf("The factorial of 1 is 1");
    }
    else if (a>1){
        c=a*(a-1);
        a--;
        printf("The factorial of %d is %d",a,c);
    }
    return 0;
}