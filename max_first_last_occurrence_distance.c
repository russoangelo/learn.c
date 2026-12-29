#include <stdio.h>
#include <stdlib.h>

int max_first_last_occurrence_distance(char nome[]) {
  FILE *fp = fopen(nome, "r");
  if(fp == NULL) return 0;

  int a[20];

  for(int i=0; i<20; i++){
    if(fscanf(fp, "%d", &a[i]) != 1) {
      fclose(fp);
      return 0;
    }
  }

  fclose(fp);

  int massimo = 0;
  int valore_massimo=0;
  int trovato = 0;

  for(int i=0; i<20; i++) {
    for(int j=19; j>=0; j--){
      if(a[i] == a[j]){
        if(abs(i-j)> massimo) {
          massimo = abs(i-j);
          valore_massimo = a[i];
          trovato = 1;
        }
        break;
      }
    }
  }

  if(trovato) {
    return valore_massimo;
  }

  return 0;
}
  

int main(void) {
  char nome[] = "file.txt";
  printf("%d", max_first_last_occurrence_distance(nome));
}
