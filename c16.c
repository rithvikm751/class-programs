#include&lt;stdio.h&gt;
int perimeter(int x,int y); 
void main()
{
int l,b,p;
printf(&quot;Enter length and breadth\n&quot;);
scanf(&quot;%d%d&quot;,&amp;l,&amp;b);
p=perimeter(l,b);
printf(&quot;Perimeter of Rectangle=%d\n&quot;,p);
}
int perimeter(int x,int y)
{
int per; 
per=2*(x+y);
return per;
}
