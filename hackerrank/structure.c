#include<stdio.h>
#include<string.h>
struct student 
{
    int roll_no ;
    char name[10];
    float marks;
};
    int main(){
struct student a={10,"xyz",85.5},b;
b.roll_no=a.roll_no;
strcpy(b.name,a.name);
b.marks=a.marks;
printf("%d,%s,%.3f",b.roll_no,b.name,b.marks);  
    return 0;
}