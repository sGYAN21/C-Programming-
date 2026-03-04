#include<stdio.h>
float force(float mass);
    int main(){
    float m;
    printf("Enter the mass of an object in kgs\n");
    scanf("%f", &m);

    printf("The value of force in newton %.2f", force(m));
    
    return 0;
}
float force(float mass){
float result ;
result= mass*9.8;
return result;    
}
