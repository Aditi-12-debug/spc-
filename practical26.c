/* Description: Read two integers, swap them using the XOR operator, and print the swapped values.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a,b;
  scanf("%d%d",&a,&b);
  int temp = a;
  a = b;
  b = temp;
  printf("%d %d",a,b);
  return 0;
}
