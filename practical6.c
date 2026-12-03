/* Description: Read two integers and report whether they are equal.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a,b;
  scanf("%d %d",&a,&b);
  a==b?printf("Equal"):printf("Not Equal");
  return 0;
}
