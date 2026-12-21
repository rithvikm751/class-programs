#include<stdio.h>
void main()
{
float marks;
printf("enter the marks");
scanf("%f",&marks);
if(marks>90)
printf("distinction");
else if(marks>80)
printf("first class");
else if(marks>70)
printf("second class");
else if(marks>60)
printf("third class");
else if(marks<40)
printf("pass");
else
printf("fail");
}
