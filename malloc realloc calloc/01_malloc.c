#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    ptr = (int *)malloc(6 * sizeof(int));
    printf("Enter the elements\n");
    for (int i = 0; i < 6; i++)
    {
        printf("Enter the elements :%d\n", i);
        scanf("%d", &ptr[i]);
    }
    for (int i = 0; i < 6; i++)
    {
        printf("The elements is %d  \n", ptr[i]);
    }
    return 0;
}