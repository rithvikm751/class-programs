#include&lt;stdio.h&gt;
int add(int a, int b);
void main()
{
int a,b,sum;
printf(&quot;Enter two numbers\n&quot;);
scanf(&quot;%d%d&quot;,&amp;a,&amp;b);
sum=add(a,b);
printf(&quot;The Sum of two numbers=%d\n&quot;,sum);
}
int add(int a, int b)
{
int sum;
sum=a+b;
return sum;
}
