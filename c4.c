#include <stdio.h>
int main()
{
    int a[3];
    a[0] = 99;
    a[1] = 299;
    a[2] = 499;

    for(int i = 0; i < 3; i++)
    {
        printf("%d\t", a[i]);
    } 
    return 0;
}
