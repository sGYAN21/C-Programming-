#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    char *s,a[40];
    *s = a[0];
    printf("Enter the name");
    // s = malloc(1024 * sizeof(char));
    scanf("%s", s);
    while(*s !='\0'){
    printf("%c",*s);    
    s++;
    }
    
    return 0;
}
