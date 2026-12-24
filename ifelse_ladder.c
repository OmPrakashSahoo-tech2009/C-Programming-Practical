#include &lt;stdio.h&gt;
#include &lt;string.h&gt;
int main()

{
char color[20];
printf(&quot;Enter traffic light color: &quot;);
scanf(&quot;%19s&quot;, color);
if (strcmp(color, &quot;red&quot;) == 0 || strcmp(color, &quot;Red&quot;) == 0)
{
printf(&quot;STOP&quot;);
}
else if (strcmp(color, &quot;green&quot;) == 0 || strcmp(color, &quot;Green&quot;) == 0)
{
printf(&quot;GO&quot;);
}
else if (strcmp(color, &quot;orange&quot;) == 0 || strcmp(color, &quot;Orange&quot;) == 0)
{
printf(&quot;CAUTION&quot;);
}
else
{
printf(&quot;Invalid traffic light color&quot;);
}
return 0;
}