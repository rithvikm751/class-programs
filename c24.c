#include &lt;stdio.h&gt;
#include &lt;string.h&gt;
struct Student {
int roll_no;
char name[30];
char branch[40];
int batch;
};
int main()
{
struct Student s1;
struct Student* ptr = &amp;s1;
s1.roll_no = 27;
strcpy(s1.name, &quot;Kamlesh Joshi&quot;);
strcpy(s1.branch, &quot;Computer Science And Engineering&quot;);
s1.batch = 2019;
printf(&quot;Roll Number: %d\n&quot;, (*ptr).roll_no);
printf(&quot;Name: %s\n&quot;, (*ptr).name);
printf(&quot;Branch: %s\n&quot;, (*ptr).branch); printf(&quot;Batch: %d&quot;, (*ptr).batch);
return 0;
}
