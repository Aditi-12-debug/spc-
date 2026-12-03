/* Description: Read n and calculate separately the sums of even and odd integers from 1 through n.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main() {
  int n;
  long long evensum=0, oddsum=0;
  scanf("%d",&n);
  for(int i=1;i<=n;i++)
  {
    if(i%2==0) {
      evensum=evensum+i;
    } else {
      oddsum=oddsum+i;
    }
  }
  printf("Even Sum = %lld\n",evensum);
  printf("Odd Sum = %lld\n",oddsum);
  return 0;
}
