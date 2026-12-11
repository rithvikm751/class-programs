#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};

    printf("List of Items from start to end:        ");
    for(int i = 0; i < 5; i++)
    {
        printf("%d\t", a[i]);
    }

    printf("\nPrinting Array Items in Reverse Order: ");
    for(int i = 4; i >= 0; i--)
    {
        printf("%d\t", a[i]);
    }
    return 0;
}
