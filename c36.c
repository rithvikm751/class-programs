#include &lt;stdio.h&gt;
void main()
{
int i, j;
for(i = 1; i &lt;= 5; i++)
{
for(j = 1; j &lt;= i; j++)
{
printf(&quot;*&quot;);
}
printf(&quot;\n&quot;);
}
}
