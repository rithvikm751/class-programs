#include &lt;stdio.h&gt;
void main()
{
int n, i, j, num = 1;
printf(&quot;Enter number of rows: &quot;);
scanf(&quot;%d&quot;, &amp;n);
for (i = 1; i &lt;= n; i++)
{
for (j = 1; j &lt;= i; j++)
{
printf(&quot;%d\t&quot;, num);
num++;
}
printf(&quot;\n&quot;);
}
}
