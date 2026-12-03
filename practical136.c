/* Description: Read an integer and determine whether it is even or odd.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a;
  scanf("%d",&a);
  a%2==0?printf("Even"):printf("Odd");
  return 0;
}
