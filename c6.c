#include &lt;stdio.h&gt;
void main()
{
int n, i = 1;
long fact = 1;
printf(&quot;Enter a number: &quot;);
scanf(&quot;%d&quot;, &amp;n);
while (i &lt;= n)
{
fact = fact * i;
i++;
}
printf(&quot;Factorial of %d = %ld&quot;, n, fact);
}
