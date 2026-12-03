/* Description: Read a positive integer n and calculate the sum of integers from 1 through n.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n, sum=0;
  scanf("%d",&n);
  for(int i=1;i<=n; i++)
    sum=i+sum;
  printf("%d",sum);
  return 0;
}
