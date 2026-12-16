#include &lt;stdio.h&gt;
void main()
{
int n, i, sum = 0;
printf(&quot;Enter a number: &quot;);
scanf(&quot;%d&quot;, &amp;n);
for (i = 1; i &lt;= n; i++)
{
sum = sum + i;
}
printf(&quot;Sum of 1 to %d = %d&quot;, n, sum);
}
