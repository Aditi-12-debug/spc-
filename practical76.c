/* Description: Read principal, rate, and time; calculate and print the compound interest.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
#include <math.h>
int main()
{
  int amt;
  float rate, time;
  scanf("%d %f %f", &amt, &rate, &time);
  float final=amt*pow(1+rate/(float)100,time);
  float ci=final-amt;
  printf("Compound Interest = %.2f", ci);
  return 0;
}
