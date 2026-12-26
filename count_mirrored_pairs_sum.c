#include <stdio.h>

int count_mirrored_pairs_sum(int a[],int d, int n){
  int i=0;
  int j=d-1;

  int counter = 0;
  while(i<=j) {
    if(a[i] + a[j] ==n) counter++;
    i++;
    j--;
  }
  return counter;
}

int count_mirrored_pairs_sum_recursive(int a[], int d, int n) {
  if(d<=0) return 0; 
  return (a[0] + a[d-1] == n) + count_mirrored_pairs_sum_recursive(a+1, d-2, n);
}

int main(void) {
  int a[] = {7, 3, 7, 5, 7};

  int n = 14;
  int d = 5;
  printf("%d\n", count_mirrored_pairs_sum(a, d, n));
  printf("%d\n", count_mirrored_pairs_sum_recursive(a, d, n));
  return 0;
}
  

