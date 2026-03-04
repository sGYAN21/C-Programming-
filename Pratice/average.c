#include<stdio.h>
int average(int a, int b, int c);
    int main(){
        int a, b, c;
        printf("Enter the three number\n");
        scanf("%d %d %d",&a,&b,&c);
        printf("the average of three number is %d",average(a,b,c));
    return 0;
}
int average(int a, int b, int c){
    int d;
    d=(a+b+c)/3;
    return d;
}
