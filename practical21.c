/* Description: Read cost price and selling price, then report profit, loss, or neither and the amount.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  int cst,sel;
  scanf("%d %d",&cst,&sel);
  sel>cst?printf("Profit\n%d",sel-cst): sel<cst?printf("Loss\n%d",cst-sel):printf("No Profit No Loss");
  return 0;
}
