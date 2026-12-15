#include&lt;stdio.h&gt;
struct stud_dob
{
int day;
int month;
int year;
};
struct student
{
int rollno;
char sname[20];
struct stud_dob date;
};
void main()
{
struct student s;
printf(&quot;Enter Student Rollno :&quot;);
scanf(&quot;%d&quot;,&amp;s.rollno);
printf(&quot;Enter Student Name :&quot;);
scanf(&quot;%s&quot;,s.sname);
printf(&quot;Enter date of birth as day month year:&quot;);
scanf(&quot;%d%d%d&quot;,&amp;s.date.day,&amp;s.date.month,&amp;s.date.year);
printf(&quot;Student Details are\n&quot;);
printf(&quot;Student Rollno = %d\n&quot;,s.rollno);
printf(&quot;Student Name=%s&quot;,s.sname);
printf(&quot;Student DOB= %d-%d-%d\n&quot;, s.date.day, s.date.month, s.date.year);
}
