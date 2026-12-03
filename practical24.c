/* Description: Read n and print the integers from n down to 1.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int n;
  scanf("%d",&n);
  for(int i=n; i>=1; i--){ 
    printf("%d ",i); 
  }
  return 0;
}
