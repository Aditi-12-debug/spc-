/* Description: Read a positive integer and count the set bits in its binary representation.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main()
{ 
  int n, count=0; 
  scanf("%d",&n); 
  while(n>0) { 
    n=n&(n-1); 
    count++; 
  } 
  printf("%d",count); 
  return 0; 
}
