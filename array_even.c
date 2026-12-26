#include <stdio.h>

int arraySumEven(int a[], int dim) {
  if(dim== 0) return 1;
  int sum = 0;
  for(int i=0; i<dim; i++) {
    sum+=a[i];
  }

  if(sum%2 == 0) return 1;

  return 0;
}

int arraySumEvenRecursive(int a[], int dim, int i) {
  if(i>=dim) return 0;

  return a[i] + arraySumEvenRecursive(a, dim, i+1);
}

int main(void) {
  int a[] = {5, 4, 7, 2};
  int dim = sizeof(a) / sizeof(a[0]);
  printf("%d\n", arraySumEven(a, dim));
  int sum = arraySumEvenRecursive(a, dim, 0);
  if(sum%2 == 0) {
    printf("1\n");
  } else {
    printf("0\n");
  }
  return 0;
}
