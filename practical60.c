/* Description: Read two numbers and an arithmetic operator, then calculate the result.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  char n;
  float a,b;
  scanf("%f %c %f",&a,&n,&b);
  switch(n)
  {
    case '+':
      printf("%.2f",a+b);
      break;
    case '*':
      printf("%.2f",a*b);
      break;
    case '/':
      printf("%.2f",a/b);
      break;
    case '-':
      printf("%.2f",a-b);
      break;
    default:
      printf("Invalid Operator");
  }
  return 0;
}
