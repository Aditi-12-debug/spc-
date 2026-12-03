/* Description: Read two integers and display their values before and after swapping with a temporary variable.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int a,b,temp;
  scanf("%d %d",&a,&b);
  printf("Before Swap: a=%d, b=%d\n",a,b);
  temp=a;
  a=b;
  b=temp;
  printf("After Swap: a=%d, b=%d\n",a,b);
  return 0;
}
