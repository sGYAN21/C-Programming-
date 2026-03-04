#include<stdio.h>
int main(){
    int number;
    printf("Enter the number\n");
    scanf("%d", &number);


    if (number == -1){
        printf("The number is negative\n");
    }
    else{
        printf("The number is positive\n");
    }
  
    return 0;
}