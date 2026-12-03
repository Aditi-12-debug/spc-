/* Description: Read an integer and print its lowest eight bits in binary.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main() {
  int n;
  scanf("%d",&n);
  for(int i=7;i>=0;i--) {
    printf("%d", (n>>i)&1);
  }
  return 0;
}
