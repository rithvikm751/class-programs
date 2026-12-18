#include<stdio.h>
#include<math.h>
void main()
{
float x1,x2,y1,y2,x,ans;
printf("enter the point");
scanf("%f%f%f%f",&x1,&y1,&x2,&y2);
x=((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
ans=sqrt(x);
printf("the ans is=%f",ans);
}
