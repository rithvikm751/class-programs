#include &lt;stdio.h&gt;
void main()
{
int i, j;
for(i = 1; i &lt;= 5; i++)
{
for(j = 1; j &lt;= 5 - i; j++)
printf(&quot; &quot;);
for(j = 1; j &lt;= (2*i - 1); j++)
printf(&quot;*&quot;);
printf(&quot;\n&quot;);
}
}
