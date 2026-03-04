#include<stdio.h>
// #include<math.h>
// #include<string.h>
// #include<stdlib.h>
int strlen(char * st){
    char *ptr =st;
    int len =0;
    while(*ptr!='\0'){
        len++;
        ptr++;
    }
    return len;
}

int main(){
char st[]="GYAN";
int l = strlen(st);
printf("The length of this string is %d",l);
return 0;
}