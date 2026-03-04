#include<stdio.h>
int main(){
    // int a= 2, b=3, c=5 ;
    char x;
    // a%2== 0;
    // b%3==0;
    // c%5==0;
    int a;
    printf("Enter the number\n");
    scanf("%c",&x);
    scanf("%d", &a);
    switch(x){
        case 1:
        a%2==0;
        printf("the number is divisible by 2");
        break;
        case 2:
        a%3==0;
        printf("the number is divisible by 3 ");
        break;
        case 3:
        a%5==0;
        printf("the number is divisible by 5");
        break;
    }
    
    
    return 0;
}