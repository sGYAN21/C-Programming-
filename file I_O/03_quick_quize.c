#include <stdio.h>
int main()
{
    FILE *ptr;
    int num;
    int num2;
    ptr = fopen("gyan.txt", "r");
    if(ptr==NULL){
        printf("The file does exit\n");
    }
    else{
    fscanf(ptr, "%d", &num);
    fscanf(ptr, "%d", &num2);
    printf("The value of num is %d\n", num);
    printf("The value of num is %d\n", num2);
    fclose(ptr);
    }
    return 0;
}