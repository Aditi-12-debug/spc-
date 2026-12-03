/* Description: Read four digits and combine them to form a four-digit number.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a,b,c,d;
  scanf("%d %d %d %d",&a,&b,&c,&d);
  printf("%d",a*1000+b*100+c*10+d);
  return 0;
}
