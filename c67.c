#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void main()
{
float a,b,c,det,x1,x2,real,img;
printf("enter the value of a,b and c");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("roots are not possible");
exit(0);
}
det=(b*b)-(4*a*c);
if(det>0)
{
printf("roots are real and distent\n");
x1=(-b)+sqrt(det)/(2*a);
x2=(-b)-sqrt(det)/(2*a);
printf("x1=%f\n",x2);
printf("x2=%f\n",x1);
}
else if(det==0)
{
printf("roots are real and equal");
x1=-b/(2*a);
x2=-b/(2*a);
printf("root1=root2=%f\n",x1);
}
else
{
printf("the roots are complex and imaginary\n");
real=(-b)/(2*a);
img=(sqrt(fabs(det)))/(2*a);
printf("root1=%f+i%f",real,img);
printf("root2=%f-i%f",real,img);
}
}

