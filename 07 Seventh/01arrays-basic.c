#include<stdio.h>

    int main(){
    int marks[4];
    marks[0]=34;
    marks[1]=44;
    marks[2]=54;
    marks[3]=64;
    for(int i=0;i<5;i++){
        printf("%u\n",&marks[i]);
        printf("%d\n",marks[i]);
    }
 

    return 0;
}