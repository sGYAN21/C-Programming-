#include<stdio.h>
int main(){
FILE *ptr;
ptr=fopen("getcdemo.txt","r");
// char c=fgetc(ptr);
printf("the value of my character is %c\n",fgetc(ptr));
printf("the value of my character is %c\n",fgetc(ptr));
printf("the value of my character is %c\n",fgetc(ptr));
printf("the value of my character is %c\n",fgetc(ptr));
printf("the value of my character is %c\n",fgetc(ptr));
ptr=fopen("putcdemo.txt","w");
putc('c',ptr);
putc('c',ptr);
putc('c',ptr);
putc('c',ptr);
return 0;
}