/* Description: Read a four-digit number and print the sum of its first and last digits.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n,first,last;
  scanf("%d",&n);
  first=n/1000;
  last=n%10;
  printf("%d",first+last);
  return 0;
}
