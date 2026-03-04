#include<stdio.h>
float celsius(int a);
float fahrenheit(int b);
    int main(){
        int n, x;
    printf("Enter the Tempreature in celsius\n");
    scanf("%d",&n);
    printf("The tempreature in fahrenheit %.4f\n",celsius(n));
    printf("Enter the Tempreature in fahrenheit\n");
    scanf("%d",&x);
    printf("The tempreature in fahrenheit %.4f", fahrenheit(x));

    return 0;
}
float celsius(int a){
 float result;
  result= (float)(a*9/5)+32;
  return result;
}
float fahrenheit(int b){
    float result;
    result=(float)(b-32)*5/9;
    return result;
}