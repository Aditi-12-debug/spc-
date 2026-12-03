/* Description: Read three decimal numbers and print each to two decimal places.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main(){
  float a;
  float b;
  float c;
  scanf("%f %f %f",&a,&b,&c);
  printf("%.2f %.2f %.2f",a,b,c);
  return 0;
}
