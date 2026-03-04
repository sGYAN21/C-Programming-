#include<stdio.h>
#include<string.h>
struct employee{
    int code;
    float salary;
    char name[10];
};
int main(){
    struct employee facebook[100];
    facebook[0].code=100;
    facebook[0].code=100.35;
    strcpy(facebook[0].name,"Gyan");
    facebook[1].code=101;
    facebook[1].code=101.35;
    strcpy(facebook[0].name,"SAGAR");
    facebook[2].code=102;
    facebook[2].code=102.35;
    strcpy(facebook[2].name,"ANAND");

return 0;
}