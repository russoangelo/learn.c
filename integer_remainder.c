#include <stdio.h>

int integer_remainder(int n, int m) {
  if(m==0) return -1;
  if(n<m) return n;
  return integer_remainder(n-m,  m);
}

int main(void) {
  int n = 80;
  int m = 3;

  printf("%d\n", integer_remainder(n, m));

}
