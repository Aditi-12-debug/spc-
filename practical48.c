/* Description: Read the number of rows and print a left-aligned triangle of asterisks.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n;
  scanf("%d",&n);
  for(int i=1;i<=n;i++)
  {
    for(int j=1;j<=i; j++)
    {
      printf("*");
    }
    printf("\n");
  }
  return 0;
}
