#include &lt;stdio.h&gt;
void main()
{
int i, j, num = 1;
for(i = 1; i &lt;= 4; i++)
{
for(j = 1; j &lt;= i; j++)
{
printf(&quot;%d &quot;, num++);
}
printf(&quot;\n&quot;);
}
}
