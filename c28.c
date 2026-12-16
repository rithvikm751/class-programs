#include&lt;stdio.h&gt;
struct complex
{
int real;
int img;
};
void main()
{
struct complex a,b,c;
printf(&quot;Enter the First Complex Number\n&quot;);
printf(&quot;Enter the real part:&quot;);
scanf(&quot;%d&quot;,&amp;a.real);
printf(&quot;Enter the imaginary part:&quot;);
scanf(&quot;%d&quot;,&amp;a.img);
printf(&quot;Enter the Second Complex Number\n&quot;);
printf(&quot;Enter the real part:&quot;);
scanf(&quot;%d&quot;,&amp;b.real);
printf(&quot;Enter the imaginary part:&quot;);
scanf(&quot;%d&quot;,&amp;b.img);
c.real=a.real+b.real;
c.img=a.img+b.img;
if(c.img&gt;=0)
printf(&quot;Sum of two Complex Number = %d+i%d\n&quot;,c.real,c.img);
  printf(&quot;Sum of two Complex Number = %d %di\n&quot;,c.real,c.img);
else
}
