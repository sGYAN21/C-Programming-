#include<stdio.h>

    int main()
    {
        int i,x,y;
        printf("Enter the number");
        scanf("%d",&x);
        for(i=2;i<=x/2;i++)
        {
        if(x%i==0){
            y=1;
        }
        }
        if(y==1){
            printf("Not a Prime number");
        }
        else{
            printf("Prime Number");
        }




    return 0;
}