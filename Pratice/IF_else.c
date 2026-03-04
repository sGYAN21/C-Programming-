#include<stdio.h>
    int main(){
    // clrscr();
    int a;
    
    printf("Enter the Days\n");
    scanf("%d", &a);

    if(a==28){
        printf("The month is february");
    }
    else if (a==29){
        printf("The month is february");
    }
    else if(a==30){
        printf("The months are April, June, September and November");
    }
    else if(a==31){
        printf("The months are January, March, May, July, August, October and December");
    }
    
       return 0;
    }