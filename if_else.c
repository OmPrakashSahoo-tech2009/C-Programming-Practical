#include &lt;stdio.h&gt;

void main()
{
int num;

printf(&quot;Enter a number: &quot;);
scanf(&quot;%d&quot;, &amp;num);

if(num &gt; 0)
{
printf(&quot;Number is Positive&quot;);
}
else if(num &lt; 0)
{
printf(&quot;Number is Negative&quot;);
}
else
{
printf(&quot;Number is Zero&quot;);
}
}