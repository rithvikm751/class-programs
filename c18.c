#include&lt;stdio.h&gt;
void swap(int *a,int *b);
void main()
{
int a,b;
printf(&quot;Enter two numbers\n&quot;);
scanf(&quot;%d%d&quot;,&amp;a,&amp;b);
printf(&quot;Before Swapping\n a=%d\t b=%d\n&quot;,a,b);
swap(&amp;a, &amp;b);
printf(&quot;After Swapping\n a=%d\t b=%d\n&quot;,a,b);
}
void swap(int *a, int *b)
{
int temp;
temp=*a;
*a=*b;
*b=temp;
}
