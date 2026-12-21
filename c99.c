#include<stdio.h>
void main()
{
int a[10][10],b[10][10],c[10][10],i,j,n,p,q;
printf("enter the order of matrix");
scanf("%d%d",&p,&q);
printf("enter the element of matrix a");
for(i=0;i<p;i++)
{
for(j=0;j<q;j++)
{
scanf("%d",&a[i][j]);
}
}

printf("enter the element of matrix b");
for(i=0;i<p;i++)
{
for(j=0;j<q;j++)
{
scanf("%d",&b[i][j]);
}
}

printf("addition");
for(i=0;i<p;i++)
{
for(j=0;j<q;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}
printf("the result is");
for(i=0;i<p;i++)
{
for(j=0;j<q;j++)
{
printf("%d",c[i][j]);
}
}
}
