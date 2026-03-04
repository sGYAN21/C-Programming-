#include <stdio.h>
#include<stdlib.h>
#include<time.h>
int factorial(int x);
int main()
{
   long int a;
    srand(time(0));
    a=rand()/100+1;
    printf("%ld\n",a);
    printf("The value of factrial %ld is %ld", a, factorial(a));
    return 0;
}
 int factorial(int x)
{
    printf("Calling factorial(%ld)\n",x);
    if (x == 1 || x == 0)
    {
        return 1;
    }
    else
    {
        return x * factorial(x - 1);
    }
} 