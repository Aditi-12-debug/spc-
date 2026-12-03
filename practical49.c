/* Description: Read two integers, swap them using a temporary variable, and print the swapped values.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a,b,temp;
  scanf("%d %d",&a,&b);
  temp=a;
  a=b;
  b=temp;
  printf("%d\n%d",a,b);
  return 0;
}
