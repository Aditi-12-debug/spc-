/* Description: Read an integer and determine whether it is a positive power of two.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n;
  scanf("%d",&n);
  if(n>0 && (n&(n-1))==0)
  {
    printf("Yes");
  }
  else
  {
    printf("No");
  }
  return 0;
}
