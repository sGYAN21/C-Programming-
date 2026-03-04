#include<stdio.h>

    int main(){
        int physics, chemistry, maths; 
        float total;
        printf("Enter the physics Marks\n");
        scanf("%d", &physics);
        printf("Enter the chemistry Marks\n");
        scanf("%d", &chemistry);
        printf("Enter the Maths Marks\n");
        scanf("%d", &maths);
        total = (physics+chemistry+maths)/3;
    if((total<40) || physics<33 || maths<33 || chemistry<33){
        printf("Your total percentage is %f and you are fail", total);
    }
    else{
        printf("Your total percetange is %f and you are pass", total);
        
    }
    return 0;
} 