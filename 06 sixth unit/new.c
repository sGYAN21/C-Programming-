#include <stdio.h>
#include <math.h>
int main()
{
    int m, p, f, d, i, a[10], b[10], and[10], n, k, or [10], xor[10];
    printf("enter the number\n");
    scanf("%d %d", &n, &k);
    m = n, p = k;
    for (i = 0; i < 10; i++)
    {
        a[i] = n % 2;
        n = n / 2;
    }
    for (i = 9; i >= 0; i--)
    {
        printf("%d", a[i]);
    }
    printf("\n");
    d = 0, f = 0;
    for (i = 0; i < 10; i++)
    {
        d = d + a[i] * pow(2, f);
        f++;
    }
    printf("%d", d);
    printf("\n");

    for (i = 0; i < 10; i++)
    {
        b[i] = k % 2;
        k = k / 2;
    }
    for (i = 9; i >= 0; i--)
    {
        printf("%d", b[i]);
    }
    printf("\n");
    d = 0, f = 0;
    for (i = 0; i < 10; i++)
    {
        d = d + b[i] * pow(2, f);
        f++;
    }
    printf("%d\n", d);
    for (i = 9; i >= 0; i--)
    {
        if (a[i] == b[i])
        {
            and[i] = a[i];
            printf("%d", and[i]);
        }
        else if (a[i] != b[i])
        {
            and[i] = 0;
            printf("%d", and[i]);
        }
    }
    printf("\n");
    d = 0, f = 0;
    for (i = 0; i < 10; i++)
    {
        d = d + and[i] * pow(2, f);
        f++;
    }
    printf("%d && %d = %d\n", m, p, d);
    for (i = 9; i >= 0; i--)
    {
        if (a[i] == b[i])
        {
            or [i] = a[i];
        }
        else if (a[i] != b[i])
        {
            or [i] = 1;
        }
    }
    d = 0, f = 0;
    for (i = 0; i < 10; i++)
    {
        d = d + or [i] * pow(2, f);
        f++;
    }
    printf("%d || %d = %d\n", m, p, d);

    for (i = 9; i >= 0; i--)
    {
        if (a[i] == b[i])
        {
            xor[i] = 0;
        }
        else if (a[i] != b[i])
        {
            xor[i] = 1;
        }
    }

    d = 0, f = 0;
    for (i = 0; i < 10; i++)
    {
        d = d + or [i] * pow(2, f);
        f++;
    }
    printf("%d^%d=%d\n", m, p, d);
    return 0;
}