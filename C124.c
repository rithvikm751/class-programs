#include <stdio.h>
int main()
{
    int a,b,*p,*q;
    scanf("%d%d",&a,&b);

    p=&a;
    q=&b;

    printf("Difference=%d",*p-*q);
    return 0;
}
