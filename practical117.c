/* Description: Read a number and a term count, then print that many multiples of the number.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=n; i<=n*m; i=i+n)
  {
    printf("%d\n",i);
  }
  return 0;
}
