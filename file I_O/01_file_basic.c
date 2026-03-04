#include<stdio.h>
int main(){
FILE *ptr;
ptr =fopen("sample.text","r");//-->for reading to a file
ptr =fopen("sample.text","w");//-->for writting to a file
return 0;
}