#include <stdio.h>
int main()
{
    int a[10], i, largest, smallest, x, y;
    printf("Enter the arrays\n");
    for (i = 0; i < 10; i++)
    {
        scanf("%d",&a[i]);
    }
    largest = a[0];
    smallest = a[0];
    x = 0;
    y = 0;
    for (i = 0; i < 10; i++)
    {
        if (a[i] > largest)
        {
            largest=a[i];
            x = i;
        }
        else if (a[i] < smallest)
        {
            smallest=a[i];
            y = i;
        }
    }
        printf("largest = %d,location = %d\n", largest, x + 1);
        printf("smallest = %d,location = %d", smallest, y + 1);
        
    

    return 0;
}