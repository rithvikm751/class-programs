#include<stdio.h>
int prim(int n)
{
int i;
if (n<=1)
return 0;
for(i=2;i<=n/i;i++)
{
if(n%i==0) 
return 0;
 }
 return 1;
 {
 void main()
 }
int key,res;
printf("enter the number key:");
scanf("%d",&key);
res=prim(key);
if(res==1)
printf("%d is the prim number (valid key)",key);
else
printf("%d is not prim number (invalid key)",key);
}
