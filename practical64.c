/* Description: Read two integers and print the smaller one.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a,b;
  scanf("%d %d",&a,&b);
  a>b?printf("%d ",b):printf("%d ",a);
  return 0;
}
