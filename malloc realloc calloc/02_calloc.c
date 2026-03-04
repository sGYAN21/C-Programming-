#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    ptr = (int *)calloc(6, sizeof(int));
    printf("Enter the value of elements\n");
    // calloc by default initialize by 0

    for (int i = 0; i < 6; i++)
    {
        printf("the element in calloc initially %d\n", ptr[i]);
    }
    for (int i = 0; i < 6; i++)
    {
        printf("Enter the element of %d\n", i);
        scanf("%d", &ptr[i]);
    }
    for (int i = 0; i < 6; i++)
    {
        printf("The element in %d is : %d\n", i, ptr[i]);
    }

    return 0;
}