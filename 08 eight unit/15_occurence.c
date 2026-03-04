#include<stdio.h>
// #include<math.h>
// #include<string.h>
// #include<stdlib.h>
void occurence(char st[],char c){
    char *ptr =st;
    
    while(*ptr!='\0'){
        if(*ptr==c){
            printf("Character is in this word\n");
        break;
        }
        else{
            printf("Character is not in this word\n");
        break;
        }
        ptr++;
    }
    
}
int main(){
    char c;
char st[]="welcomeboys";
printf("Enter the char ");
scanf("%c",&c);
occurence(st,'c');

return 0;
}