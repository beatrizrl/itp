#include <stdio.h>
int maior(int vet[], int tam) {
  int aux = vet[0];
  for (int i = 0; i < tam; i++) {
    if (aux <= vet[i + 1]) {
      aux = vet[i];
      return 1;
    } else {
      return 0;
    }
  }
}

int main() {

  int valor, tam;
  scanf("%d", &tam);
  int vetor[tam];

  for (int i = 0; i < tam; i++) {
    scanf("%d", &valor);
    vetor[i] = valor;
  }
  if (maior(vetor, tam) == 1) {
    printf("Vetor esta ordenado");
  } else {
    printf("Vetor nao esta ordenado");
  }

  return 0;
}