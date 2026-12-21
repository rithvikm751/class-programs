#include<stdio.h>
void main()
{
int a,b,n;
printf("enter row count:");
scanf("%d",&n);
for(a=1;a<=n;a++)
{
for(b=1;b<=n;b++)
{
printf("%d\t",b);
}
printf("\n");
}
}
