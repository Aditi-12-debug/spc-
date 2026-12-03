/* Description: Read two integers, swap them without using a third variable, and print the swapped values.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a,b;
  scanf("%d %d",&a,&b);
  a=a+b;
  b=a-b;
  a=a-b;
  printf("%d\n%d",a,b);
  return 0;
}
