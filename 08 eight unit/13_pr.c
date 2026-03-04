#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
void slice(char *st,int m, int n){
int i=0;
while((m+i)<n){
    st[i]=st[i+m];
    i++;

}
}
int main(){
char st[]="GYAN";
slice(st,1,4);
printf("%s",st);
return 0;
}