#include<stdio.h>
int sum(int a, int b);
int average(int a, int b);
    int main(){
        int a,b;
    sum(a,b);
    average(a,b);
return 0;
    }
int sum(int a, int b){
    a=4,b=5;
    int *i=&a;
    int *j=&b;
    int c=*i+*j;
    printf("the sum of a and b is %d\n", c);
    return c;
}
int average(int a, int b){
    a=8, b=1;
    int *i=&a;
    int *j=&b;
    float c = (*i+*j)/2.0;
    printf("The average of two number is %.2f\n", c);
    return c;
}