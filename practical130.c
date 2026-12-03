/* Description: Read an integer and determine whether it is positive, negative, or zero.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a;
  scanf("%d", &a);
  a>0?printf("positive"): a<0?printf("negative"):printf("zero");
  return 0;
}
