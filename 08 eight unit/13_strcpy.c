#include <stdio.h>
void strcpy(char *st2, char *st1)
{
    char *ptr = st1;
    int i = 0;
    while (*ptr != '\0')
    {
        st2[i] = st1[i];
        i++;
        ptr++;
    }
}
int main()
{
    char st1[] = "GYAN";
    char st2[10];
    strcpy(st2, st1);
    printf("%s = %s", st2, st1);
    return 0;
}