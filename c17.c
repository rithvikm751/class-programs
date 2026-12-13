#include&lt;stdio.h&gt;
int sum(int n);
void main()
{
int n,x;
printf(&quot;Enter the value of n\n&quot;);
scanf(&quot;%d&quot;,&amp;n);
x=sum(n);
printf(&quot;Sum of natural numbers=%d\n&quot;,x);
}
int sum(int n)
{
int res=0,i;
for(i=1;i&lt;=n;i++)
res=res+i;
retun res;
}
