#include&lt;stdio.h&gt;
void main()
{
int a[10]={11,13,15,17};
int
*ptr;
int i;
ptr=a;
for(i=0;i&lt;4;i++)
{
printf(&quot;%d\t&quot;,a[i]);
printf(&quot;%d\n&quot;,&amp;a[i]);
printf(&quot;%d\t&quot;,*ptr);
printf(&quot;%d\n&quot;,ptr);
ptr++;
}
}
