/* Description: Read the number of rows and print a triangle where each row contains letters from A onward.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n;
  scanf("%d",&n);
  for(int i=1; i<=n; i++)
  {
    int a=1;
    for(int j=1; j<=i; j++)
    {
      int d=a+64;
      char chr=(char)d;
      printf("%c",chr);
      a++;
    }
    printf("\n");
  }
  return 0;
}
