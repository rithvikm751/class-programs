#include&lt;stdio.h&gt;
float area(float r);
void main()
{
float r,x;
printf(&quot;Enter the radius\n&quot;);
scanf(&quot;%f&quot;,&amp;r);
x=area(r);
printf(&quot;Area ofcircle= %f\n&quot;,x);
}
float area(float r)
{
float x;
x=3.142*r*r;
return x;
}
