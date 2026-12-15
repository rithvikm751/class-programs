#include&lt;stdio.h&gt;
int largest(int a[20],int n);
void main()
{
int a[20],n,i,max;
printf(&quot;Enter the value of n\n&quot;);
scanf(&quot;%d&quot;,&amp;n);
printf (&quot;Enter %d values\n&quot;,n);
for(i=0;i&lt;n;i++)
scanf(&quot;%d&quot;,&amp;a[i]);
max=largest(a,n);
printf(&quot;Largest element in array=%d\n&quot;,max);
}
int largest(int a[20],int n)
{
int max,i;
max=a[0];
for(i=1;i&lt;n;i++)
{
if(a[i]&gt;max)
max=a[i];

}
return max;
}
