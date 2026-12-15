include<stdio.h>
include<stdlib.h>
int main()
{
int i,n;
int*a;
printf("number of elements to be entered ");
scanf("%d",&n);
a-(int*)ealloc(n,sizeof(int));
printf("enter %d number:\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("the number entered are");
for(i=0;i<n;i++)
{
printf("%d",a[i]);
}
free(a);
return 0;
}
