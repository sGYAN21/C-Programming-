#include<stdio.h>
#include<string.h>
struct employee{
    int code;
    float salary;
    char name[10];
    };
    void show( struct employee emp){
        printf("The code of the employee is:%d\n",emp.code);
        printf("The code of the employee is:%f\n",emp.salary);
        printf("The code of the employee is:%s\n",emp.name);
        emp.code=34;
        }

int main(){
struct employee e1;
struct employee *ptr;
ptr =&e1;
ptr->code =101;
ptr->salary =11.01;
strcpy(ptr->name,"Gyan");

show(e1);
    printf("The Code of employee is %d\n",e1.code);

return 0;
}