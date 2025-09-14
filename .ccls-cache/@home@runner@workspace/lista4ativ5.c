#include <stdio.h>
int main() {
   int vetorA[20], par[20], impar[20];
   int par_idx = 0, im_idx = 0;
   int valor;

  for (int i = 0; i < 20; i++){
    scanf("%d", &valor);
    vetorA[i] = valor;
  }  

  for (int i = 0; i < 20; i++){
    if (vetorA[i] % 2 == 0){
      par[par_idx] = vetorA[i];
      par_idx++;
    }
    else {
      impar[im_idx] = vetorA[i];
      im_idx++;
    }
  }
    printf("Pares: ");
  for (int i = 0; i < par_idx; i++){
    printf("%d",par[i]);
    if (i < par_idx - 1) {
        printf(",");
    }
  }
  printf("\n");
  printf("Impares: ");
  for (int i = 0; i < im_idx; i++){
    printf("%d", impar[i]);
    if (i < im_idx - 1) {
        printf(",");
    }
  }
  

  return 0;
}