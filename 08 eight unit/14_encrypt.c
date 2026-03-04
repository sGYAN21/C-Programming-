#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
void encrypt(char *c){
    char *ptr=c;
    while(*ptr!='\0'){
        *ptr =*ptr+1;
        ptr++;
    }
}
void decrypt(char *c){
     char *ptr=c;
    while(*ptr!='\0'){
        *ptr =*ptr-1;
        ptr++;
    }

}
// dpnf!up!uijt!sppn
int main(){
char c[]= "come to this room";
encrypt(c);
printf("Encrypted string is :%s\n",c);
decrypt(c);
printf("decrypt string is :%s",c);
return 0;
}