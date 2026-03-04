#include<stdio.h>
void fibonacciseries(int range);
    int main(){
        int range;
        printf("Enter the range\n");
        scanf("%d",&range);
    fibonacciseries(range);
    return 0;
}
void fibonacciseries(int range)
{
int a=0,b=1,c;
while(a<=range){
    printf("%d\t",a);
    c=a+b;
    a=b;
    b=c;
}
}
