#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    ptr = (int *)malloc(6 * sizeof(int));
    printf("Enter the elements\n");
    for (int i = 0; i < 6; i++)
    {
        scanf("%d", &ptr[i]);
    }
    for (int i = 0; i < 6; i++)
    {
        printf("The value in %d = %d\n", i, ptr[i]);
    }
    ptr = (int *)realloc(ptr, 10 * sizeof(int));
    printf("Enter the value of elements\n");
    for (int i = 0; i < 10; i++)
    {
        printf("Enter the elements \n");
        scanf("%d", &ptr[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        printf("The value in %d = %d\n", i, ptr[i]);
    }
    return 0;
}