/* Description: Read a lowercase word and print the most frequent letter and its frequency.
 * The program reads the required value(s) and applies the stated operation or condition.
 * It displays the calculated result or classification in the requested form.
 */
#include <stdio.h>
int main() {
  char str[1001];
  int freq[26]={0};
  scanf("%s",str);
  for(int i=0;str[i]!='\0';i++) {
    freq[str[i]-'a']++;
  }
  int max=0;
  int index=0;
  for(int i=0;i<26;i++) {
    if(freq[i]>max) {
      max=freq[i];
      index=i;
    }
  }
  printf("%c %d", 'a'+index,max);
  return 0;
}
