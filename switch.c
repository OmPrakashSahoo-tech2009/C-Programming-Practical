#include &lt;stdio.h&gt;
int main()
{
int day;
printf(&quot;Enter a number (1-7): &quot;);
scanf(&quot;%d&quot;, &amp;day);
switch (day)
{
case 1:
printf(&quot;Sunday&quot;);
break;
case 2:
printf(&quot;Monday&quot;);
break;
case 3:
printf(&quot;Tuesday&quot;);
break;
case 4:
printf(&quot;Wednesday&quot;);

break;
case 5:
printf(&quot;Thursday&quot;);
break;
case 6:
printf(&quot;Friday&quot;);
break;
case 7:
printf(&quot;Saturday&quot;);
break;
default:
printf(&quot;Invalid input! Please enter a number between 1 and 7.&quot;);
}
return 0;
}