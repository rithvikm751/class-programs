#include&lt;stdio.h&gt;
#include&lt;string.h&gt;
struct employee
{
int emp_no;
char empname[20];
int age;
float emp_sal;
};
void main()
{
struct employee emp1[20];
int n,i;
printf(&quot;Enter the number of employee entries\n&quot;);
scanf(&quot;%d&quot;,&amp;n);
for(i=0;i&lt;n;i++)
{
printf(&quot;Enter the details of employee %d\n&quot;,i+1);
printf(&quot;Enter Employee Number:&quot;);
scanf(&quot;%d&quot;,&amp;emp1[i].emp_no);
printf(&quot;Enter Employee Name:&quot;);
scanf(&quot;%s&quot;,emp1[i].empname);
printf(&quot;Enter Employee age:&quot;);
scanf(&quot;%d&quot;,&amp;emp1[i].age);
printf(&quot;Enter Employee salary:&quot;);
scanf(&quot;%f&quot;,&amp;emp1[i].emp_sal);
}
printf(&quot;\nEMP_NO\t EMP_NAME\t EMP_AGE\t\t EMP_SALARY \n&quot;);
for(i=0;i&lt;n;i++)
{
printf(&quot;%d\t%s\t%d\t%f\n&quot;,emp1[i].emp_no,emp1[i].empname,emp1[i].age,emp1[i].e
mp_sal);
}
}
