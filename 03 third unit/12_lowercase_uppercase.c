#include<stdio.h>

    int main(){
        char ch;
    // 97-122=a-z ACII values
    // 65-90= A-Z ACII values
    printf("Enter the character\n");
    scanf("%c", &ch);
    if(ch<=122 && ch>=97){
        printf("It is lower case");
    }
    else if(ch<=90 && ch>=65){
        printf("It is Uppercase");
    }
    else{
        printf("they are not uppercase and lowercase");
        
    }
    
    return 0;
}