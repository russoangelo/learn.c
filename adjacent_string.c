#include <stdio.h>
#include <string.h>

int adjacentCounter(char s[]) {
  int counter = 0;
  for(int i=0; i<strlen(s); i++) {
    if(s[i] == s[i+1]) counter++;
  }

  return counter;
}

int adjacentCounterRecursive(char s[], int i) {
  if(i>=strlen(s)) return 0;
  return (s[i] == s[i+1] ? 1 : 0) + adjacentCounterRecursive(s, i+1);
}


int main(void) {
  char s[] = "ggg";

  printf("%d\n", adjacentCounter(s));
  
  int i = 0;

  printf("%d\n", adjacentCounterRecursive(s, i));

  return 0;
}
