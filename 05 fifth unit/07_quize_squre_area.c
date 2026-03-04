#include<stdio.h>
#include<math.h>

    int main(){
        int side;
        printf("Enter the side of squre\n");
        scanf("%d", &side);
        printf("The area of Square is %.2f", pow(side,3));
    return 0;
}