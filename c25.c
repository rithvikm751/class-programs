#include &lt;stdio.h&gt;
union Job 
{
float salary;
int workerNo;
} 
j;
int main()
{ j.salary = 12.3;
j.workerNo = 100; // when j.workerNo is assigned a value, j.salary will nolonger hold 12.3
printf(&quot;Salary = %f\n&quot;, j.salary); printf(&quot;Number of workers = %d&quot;, j.workerNo);
return 0;
}
