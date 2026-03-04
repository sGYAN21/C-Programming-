// c program to check wheather the number is even or odd
#include<stdio.h>
int main(){
    int a, b;
    printf("Enter a number\n");
    scanf("%d", &a);

    if(a%2!=0){
        printf("the number is odd %d\n", a);
    }
    else{
        printf("the number is even %d\n", a);
    }
    
    
    
    return 0;

}