#include <stdio.h>
int main()
{
    int a[6] = {10, [3] = 100, [5] = 200};

    for(int i = 0; i < 6; i++)
    {
        printf("%d\t", a[i]);
    } 
    return 0;
}
