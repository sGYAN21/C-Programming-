#include<stdio.h>

int main(){
    int leap;
    printf("Enter the year\n");
    scanf("%d", &leap);
    if( leap % 4 == 0){
        printf("The year is leap year");
    }
    else{
        printf("The year is not leap year");
    }
return 0;
}