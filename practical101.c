/* Description: Read a four-digit number and report whether it is equal to its reversed form.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n,a,b,c,d;
  scanf("%d",&n);
  int origin;
  origin=n;
  a=n%10;
  n=n/10;
  b=n%10;
  n=n/10;
  c=n%10;
  n=n/10;
  d=n%10;
  int reverse;
  reverse = a*1000 + b*100 + c*10 + d;
  origin==reverse?printf("Equal"):printf("Not Equal");
  return 0;
}
