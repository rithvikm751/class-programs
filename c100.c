#include<stdio.h>
int main()
{
int a[50],n,key,i,found=0;
printf("Enter no of elements:");
scanf("%d",&n);
printf("Enter the %d elements",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("Enter the element to find");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(a[i]==key)
{
found=1;
break;
}
}
if(found==1)
printf("key %d found at position %d\n",key,i+1);
else
printf("key %d not found\n",key);
return 0;
}
