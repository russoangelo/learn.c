#include <stdio.h>

int sumInterval(int a, int b) {
  if(a>b) return 0;
  int sum = 0;

  for (int i=a; i<=b; i++) {
    sum+=i;
  }

  return sum;
}

int sumIntervalRecursive(int a, int b) {
  if(a>b) return 0;
  return a + sumIntervalRecursive(a+1, b);
}

int main(void) {
  int a = 5, b = 7;

  printf("%d\n", sumInterval(a, b));
  printf("%d\n", sumIntervalRecursive(a, b));
  return 0;
}
