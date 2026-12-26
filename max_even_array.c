#include <stdio.h>

int maxEvenArray(int a[], int n) {
  int max =-100;
  for(int i=0; i<n; i++) {
    if(a[i]%2 == 0 && a[i]>max) max = a[i];
  }

  return max;
}

int maxEvenArrayRecursive(int a[], int n, int i, int max) {
  if(i>=n) return max;

  if(a[i]%2 == 0 && a[i] > max) max = a[i];
  return maxEvenArrayRecursive(a, n, i+1, max);
}


int main(void) {
  int n=6;
  int a[] = {3, 4, 2, 8, 5, 6};

  printf("%d\n", maxEvenArray(a,  n));

  int max = -100;
  printf("%d\n", maxEvenArrayRecursive(a, n, 0, max));
  return 0;
}
