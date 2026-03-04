#include<stdio.h>
#include<math.h>
int main(){
    int a = 4;
    int b = 5;
    int z= a*b;
    // printf("the value of z is: %d\n", z);
    // printf("The value of a - b is:%d\n", a - b);
    // printf("The value of a * b is:%d\n", a * b);
    // printf("The value of a / b is:%d\n", a / b);
    // printf("-5 When Divided by 2 leaves a remainder of %d\n", -5%2);
    // No operator is assumed to be present
    // printf("The value of 4*5 is %d\n", (4)(5)); ---> will not return 20/ wrong
    printf("The value of 4*5 is %d\n", (4)*(5));
    // ---> will return 20/ right
    printf("The value of 2 to the power 5 is %f\n", pow(2, 5));
    // printf("The Value of 4^5 is %d\n", 4^5)---> will not produce 4 to the power 5
    float k = 3.0/9;
    printf("The value of k is %f\n", k);
    return 0;

}