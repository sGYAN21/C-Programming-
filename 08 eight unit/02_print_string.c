#include<stdio.h>
int main(){

    char str[]={'G','Y','A','N','\0'};

    // char str[]="GYAN SAGAR";
    char *ptr = str;
    while(*ptr !='\0'){
        printf("%c",*ptr);
        ptr++;
    }
    
    return 0;
}