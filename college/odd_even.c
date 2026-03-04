#include<stdio.h>

    int main(){
    int n;
    printf("Enter the Year\n");
    scanf("%d",&n);
    if(((n%100!=0) && (n%4==0))||((n%400==0))){
        printf("Leap Year");
    }
    else{
        printf("Not Leap Year");
    }
    return 0;
}