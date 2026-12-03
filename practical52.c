/* Description: Read an integer and determine whether it is divisible by both 5 and 7.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a;
  scanf("%d",&a);
  a%5==0&&a%7==0?printf("yes"):printf("no");
  return 0;
}
