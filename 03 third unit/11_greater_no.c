#include<stdio.h>
     int main(){
        int a, b, c, d;
    printf("Enter the number\n");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    if(a>b && a>c){
        printf("A is greater");
    }
    else if(b>c && b>d){
        printf("B is greater");
    }
    else if(c>d){
        printf("C is grater");
    }
    else{
        printf("D is greater");
    }
    return 0;
}