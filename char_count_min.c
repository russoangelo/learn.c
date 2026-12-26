#include <stdio.h>
#include <string.h>

int charCountMin(char s[], char c, int n) {
  int sum = 0, len = strlen(s);

  for(int i=0; i<len; i++) {
    if(s[i] == c) {
      sum++;
    }
  }

  if(sum>=n) return 1;

  return 0;
}

int charCountMinRecursive(char s[], char c, int n, int i) {
  if(i == '\0') return 0;

  return (s[i] == c) + charCountMinRecursive(s, c, n, i+1);
}

int main(void) {
  char s[] = "bbcooaioo";
  char c = 'o';
  int n = 3;

  int counter = charCountMinRecursive(s, c, n, 0);

  if(counter>=n) printf("1\n");
  else printf("0\n");

  printf("%d\n", charCountMin(s, c, n));
}

