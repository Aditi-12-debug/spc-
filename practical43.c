/* Description: Read a nonnegative integer and repeatedly sum its digits until one digit remains; print the digital root and rounds.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{
  long long n, sum, digit;
  int rounds = 0;
  scanf("%lld", &n);
  do
  {
    sum = 0;
    do
    {
      digit = n % 10;
      sum = sum + digit;
      n = n / 10;
    } while(n > 0);
    n = sum;
    rounds++;
  } while(n > 9);
  printf("Digital Root = %lld\n", n);
  printf("Rounds = %d", rounds);
  return 0;
}
