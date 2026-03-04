#include <stdio.h>

int main()
{
    int maths, physics, chemistry;
    float total;
    printf("Enter maths marks\n");
    scanf("%d", &maths);

    printf("Enter physics marks\n");
    scanf("%d", &physics);
    
    printf("Enter chemistry marks\n");
    scanf("%d", &chemistry);
    total = (maths + physics + chemistry)/3;
    if((total<40) || physics<30 || chemistry<30 || maths<30){
        printf("Your total percentage is %f\n and You are Fail", total);
    }
        else{
            printf("your total percentage is %f\n and You are Pass", total);
        }
    

    return 0;
}