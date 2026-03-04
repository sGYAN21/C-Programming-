#include <stdio.h>
#include<string.h>
struct employee{
    int code;
    float salary;
    char name[10];
};
int main()
{
    struct employee gyan = {100, 34.23, "GYAN"};
    printf("Code is : %d\n", gyan.code);
    printf("Salary is : %f\n", gyan.salary);
    printf("Name is : %s\n", gyan.name);

    return 0;
}