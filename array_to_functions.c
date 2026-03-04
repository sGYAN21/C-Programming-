#include <stdio.h>
void printarray(int *ptr, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("The value of element %d is %d\n", i + 1, *(ptr + i));
    }
}
int main()
{
    int arr[] = {1, 2, 334, 34, 645, 23, 3};
    printarray(arr, 7);
    return 0;
}