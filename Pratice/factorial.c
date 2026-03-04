#include <stdio.h>
int fac(int x)
{
    if (x == 0 || x == 1)
    {
        return (1);
    }
    else
    { 
        return (x*fac(x-1));
    }
}
int main()
{
    int n, j;
    printf("Enter the number:");
    scanf("%d", &n);
    j = fac(n);
    printf("The factorial of %d", j);
    return 0;
}