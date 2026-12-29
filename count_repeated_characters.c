#include <stdio.h>
#include <string.h>

void count_repeated_characters(char s[]) {
  int len = strlen(s);
  int occurences[256]={0};
  for(int i=0; i<len; i++) {
    occurences[s[i]]++;
  }

  int counter = 0;
  for(int i=0; i<256; i++) {
    if(occurences[i]>1) counter++;
  }

  printf("%d\n", counter);
}

int main(void) {
  char s[] = "cassazbz";
  count_repeated_characters(s);
}
