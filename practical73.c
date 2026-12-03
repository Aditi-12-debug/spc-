/* Description: Read three integers and print the smallest one.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main() {
  int a,b,c;
  scanf("%d %d %d",&a,&b,&c);
  a<b&&a<c?printf("%d ",a): b<a&&b<c?printf("%d ",b):printf("%d ",c);
  return 0;
}
