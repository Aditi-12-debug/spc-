/* Description: Read the number of rows and print a number triangle, then print the total number of values displayed.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n, count = 0;
  scanf("%d", &n);
  for(int i = 1; i <= n; i++)
  {
    for(int j = 1; j <= i; j++)
    {
      printf("%d", j);
      count++;
      if(j < i)
      {
        printf(" ");
      }
    }
    printf("\n");
  }
  printf("Total = %d", count);
  return 0;
}
