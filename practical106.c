/* Description: Read two angles of a triangle and calculate the third angle.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a,b,c,d;
  scanf("%d %d",&a,&b);
  d=a+b;
  c=180-d;
  printf("%d",c);
  return 0;
}
