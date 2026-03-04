#include <stdio.h>
int main()
{
    int i=4, *ptr;
    ptr=&i;
    printf("The address of variable i is %d\n", &i);
    printf("The value of variable i is %d\n",*ptr);
    printf("The value of variable i is %u\n",&i);
    
    return 0;
}